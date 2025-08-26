#include "client/ChatClient.h"
#include "common/Protocol.h"
#include <QtCore/QDataStream>
#include <QtCore/QDebug>
#include <QtCore/QString>

ChatClient::ChatClient(QObject* parent) : QObject(parent) {
    m_socket = new QTcpSocket(this);
    // 关联信号槽
    connect(m_socket, &QTcpSocket::readyRead, this, &ChatClient::onReadyRead);
    connect(m_socket, &QTcpSocket::connected, this, &ChatClient::onConnected);
    connect(m_socket, &QTcpSocket::disconnected, this, &ChatClient::disconnected);
}

bool ChatClient::connectToServer(const QString& ip, quint16 port) {
    m_socket->connectToHost(ip, port);
    return m_socket->waitForConnected(3000);  // 等待3秒连接
}

void ChatClient::sendMessage(const Message& msg) {
    if (m_socket->state() != QTcpSocket::ConnectedState) return;

    // 先发送数据长度，再发送消息（与服务器对应）
    QByteArray data = msg.serialize();
    QDataStream out(m_socket);
    out.setVersion(QDataStream::Qt_6_5);
    out << static_cast<qint32>(data.size());
    out.writeRawData(data.data(), data.size());
}

void ChatClient::login(const QString& username) {
    m_username = username;
    // 发送登录请求消息
    Message loginMsg(MessageProtocol::Login, username, "请求登录");
    sendMessage(loginMsg);
}

void ChatClient::onReadyRead() {
    QDataStream in(m_socket);
    in.setVersion(QDataStream::Qt_6_5);

    // 读取数据长度（解决粘包）
    static qint32 dataSize = 0;
    if (dataSize == 0) {
        if (m_socket->bytesAvailable() < static_cast<qint64>(sizeof(qint32))) return;
        in >> dataSize;
    }

    // 读取完整消息
    if (m_socket->bytesAvailable() < static_cast<qint64>(dataSize)) return;
    QByteArray data = m_socket->read(dataSize);
    dataSize = 0;

    // 解析消息并触发信号给UI
    Message msg;
    if (msg.deserialize(data)) {
        emit messageReceived(msg);
    }
}

void ChatClient::onConnected() {
    emit connected();
}
