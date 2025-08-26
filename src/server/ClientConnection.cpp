// ClientConnection.cpp
#include "server/ClientConnection.h"
#include "common/Protocol.h"
#include <QtCore/QDataStream>

ClientConnection::ClientConnection(QTcpSocket* socket, QObject* parent)
    : QObject(parent), m_socket(socket) {
    // 设置父对象，自动管理内存
    m_socket->setParent(this);
    
    // 关联信号槽：有数据可读时触发onReadyRead
    connect(m_socket, &QTcpSocket::readyRead, this, &ClientConnection::onReadyRead);
    // 客户端断开连接时触发onDisconnected
    connect(m_socket, &QTcpSocket::disconnected, this, &ClientConnection::onDisconnected);
}

ClientConnection::~ClientConnection() {
    if (m_socket) {
        m_socket->close();
    }
}

QTcpSocket* ClientConnection::socket() const {
    return m_socket;
}

QString ClientConnection::userName() const {
    return m_userName;
}

void ClientConnection::setUserName(const QString& name) {
    m_userName = name;
}

void ClientConnection::sendMessage(const QByteArray& data) {
    // 先发送数据长度（4字节），再发送数据（解决粘包问题）
    QDataStream out(m_socket);
    out.setVersion(QDataStream::Qt_6_5);
    out << static_cast<qint32>(data.size());
    out.writeRawData(data.data(), data.size());
}

void ClientConnection::onReadyRead() {
    QDataStream in(m_socket);
    in.setVersion(QDataStream::Qt_6_5);

    // 读取数据长度（解决粘包：先读4字节长度，再读对应字节数）
    static qint32 dataSize = 0;
    if (dataSize == 0) {
        if (m_socket->bytesAvailable() < static_cast<qint64>(sizeof(qint32))) return;
        in >> dataSize;
    }

    // 读取完整消息
    if (m_socket->bytesAvailable() < static_cast<qint64>(dataSize)) return;
    QByteArray data = m_socket->read(dataSize);
    dataSize = 0;  // 重置长度，准备下次读取

    // 触发信号传递原始数据
    emit messageReceived(data);
}

void ClientConnection::onDisconnected() {
    emit disconnected(this);
    if (m_socket) {
        m_socket->close();
    }
}
