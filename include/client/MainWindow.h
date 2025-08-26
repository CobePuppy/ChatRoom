// MainWindow.h
#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QtWidgets/QMainWindow>
#include <QtGui/QTextCursor>
#include "ChatClient.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onConnectButtonClicked();    // 连接按钮点击事件
    void onSendButtonClicked();       // 发送按钮点击事件
    void onMessageReceived(const Message& msg);  // 收到消息时更新界面
    void onConnected();               // 连接成功后更新UI
    void showAbout();                 // 显示关于对话框

private:
    Ui::MainWindow *ui;
    ChatClient* m_chatClient;
    QString m_username;
};

#endif // MAINWINDOW_H
