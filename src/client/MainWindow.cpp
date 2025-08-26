// MainWindow.cpp
#include "client/MainWindow.h"
#include "ui_main_window.h"
#include "common/Protocol.h"
#include <QtCore/QDateTime>
#include <QtCore/QStringList>
#include <QtCore/QString>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    m_chatClient = new ChatClient(this);

    // 关联信号槽
    connect(ui->connectButton, &QPushButton::clicked, 
            this, &MainWindow::onConnectButtonClicked);
    connect(ui->sendButton, &QPushButton::clicked, 
            this, &MainWindow::onSendButtonClicked);
    connect(m_chatClient, &ChatClient::messageReceived, 
            this, &MainWindow::onMessageReceived);
    connect(m_chatClient, &ChatClient::connected, 
            this, &MainWindow::onConnected);

    // 回车键发送消息
    connect(ui->messageInput, &QLineEdit::returnPressed,
            this, &MainWindow::onSendButtonClicked);

    // 菜单动作连接
    connect(ui->actionExit, &QAction::triggered, this, &QWidget::close);
    connect(ui->actionAbout, &QAction::triggered, this, &MainWindow::showAbout);

    // 初始状态：发送按钮不可用
    ui->sendButton->setEnabled(false);
    
    // 设置默认值
    ui->ipEdit->setText("127.0.0.1");
    ui->portEdit->setText("8888");
    ui->usernameEdit->setText("用户" + QString::number(QDateTime::currentMSecsSinceEpoch() % 1000));
    
    // 设置窗口标题
    setWindowTitle("聊天室客户端");
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::onConnectButtonClicked() {
    QString ip = ui->ipEdit->text().trimmed();
    quint16 port = ui->portEdit->text().toUInt();
    m_username = ui->usernameEdit->text().trimmed();
    
    if (ip.isEmpty() || m_username.isEmpty()) {
        ui->messageDisplay->append("请输入服务器IP和用户名！");
        return;
    }
    
    if (port == 0) {
        port = 8888;  // 默认端口
    }

    ui->messageDisplay->append("正在连接服务器 " + ip + ":" + QString::number(port) + "...");
    ui->connectButton->setEnabled(false);
    ui->connectButton->setText("连接中...");
    
    if (!m_chatClient->connectToServer(ip, port)) {
        ui->messageDisplay->append("连接失败！请检查：");
        ui->messageDisplay->append("1. 服务器是否已启动？");
        ui->messageDisplay->append("2. IP地址和端口是否正确？");
        ui->messageDisplay->append("3. 防火墙是否阻止连接？");
        ui->connectButton->setEnabled(true);
        ui->connectButton->setText("连接");
    }
}

void MainWindow::onSendButtonClicked() {
    QString content = ui->messageInput->text().trimmed();
    if (content.isEmpty()) return;

    // 发送聊天消息
    Message msg(MessageProtocol::ChatMessage, m_username, content);
    m_chatClient->sendMessage(msg);

    // 在本地显示自己的消息
    QString time = QDateTime::currentDateTime().toString("hh:mm:ss");
    ui->messageDisplay->append(time + " " + m_username + "：" + content);

    // 清空输入框
    ui->messageInput->clear();
}

void MainWindow::onMessageReceived(const Message& msg) {
    QString time = QDateTime::currentDateTime().toString("hh:mm:ss");
    
    switch (msg.type()) {
        case MessageProtocol::Login:
            ui->messageDisplay->append(time + " [系统] " + msg.content());
            break;
        case MessageProtocol::ChatMessage:
            // 不显示自己发送的消息（已在发送时显示）
            if (msg.sender() != m_username) {
                ui->messageDisplay->append(time + " " + msg.sender() + "：" + msg.content());
            }
            break;
        case MessageProtocol::UserList: {
            // 更新用户列表
            QStringList users = msg.content().split(",", Qt::SkipEmptyParts);
            ui->userList->clear();
            ui->userList->addItems(users);
            ui->messageDisplay->append(time + " [系统] 在线用户: " + QString::number(users.size()) + " 人");
            break;
        }
        case MessageProtocol::Logout:
            ui->messageDisplay->append(time + " [系统] " + msg.content());
            break;
        default:
            ui->messageDisplay->append(time + " [未知消息类型] " + msg.content());
            break;
    }
    
    // 自动滚动到底部
    ui->messageDisplay->moveCursor(QTextCursor::End);
}

void MainWindow::onConnected() {
    ui->messageDisplay->append("连接服务器成功，正在登录...");
    
    // 发送登录请求
    m_chatClient->login(m_username);
    
    // 更新UI状态
    ui->sendButton->setEnabled(true);
    ui->connectButton->setText("已连接");
    ui->ipEdit->setEnabled(false);
    ui->portEdit->setEnabled(false);
    ui->usernameEdit->setEnabled(false);
    
    // 聚焦到消息输入框
    ui->messageInput->setFocus();
}

void MainWindow::showAbout() {
    QMessageBox::about(this, "关于聊天室", 
        "🌐 局域网聊天室 v1.0\n\n"
        "功能特性：\n"
        "• 支持多用户同时在线聊天\n"
        "• 实时显示在线用户列表\n"
        "• 现代化的用户界面\n"
        "• 基于Qt6框架开发\n\n"
        "使用方法：\n"
        "1. 输入服务器IP和端口\n"
        "2. 输入您的用户名\n"
        "3. 点击连接服务器\n"
        "4. 开始愉快聊天！\n\n"
        "© 2024 局域网聊天室");
}
