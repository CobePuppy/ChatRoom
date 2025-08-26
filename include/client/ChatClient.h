#ifndef CHATCLIENT_H
#define CHATCLIENT_H

#include <QtNetwork/QTcpSocket>
#include <QtCore/QObject>
#include <QtCore/QString>
#include "../common/Message.h"
#include "../common/Protocol.h"

class ChatClient : public QObject {
    Q_OBJECT
public:
    explicit ChatClient(QObject* parent = nullptr);
    bool connectToServer(const QString& ip, quint16 port = 8888);  // 连接服务器
    void sendMessage(const Message& msg);  // 发送消息
    void login(const QString& username);   // 发送登录请求
    QTcpSocket* getSocket() const { return m_socket; }  // 获取socket指针

signals:
    void connected();                     // 连接成功信号
    void messageReceived(const Message& msg);  // 收到消息信号
    void disconnected();                  // 断开连接信号

private slots:
    void onReadyRead();  // 读取服务器数据
    void onConnected();  // 连接成功处理

private:
    QTcpSocket* m_socket;
    QString m_username;  // 本地用户名
};

#endif // CHATCLIENT_H
