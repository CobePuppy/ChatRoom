// ChatServer.cpp
#include "server/ChatServer.h"
#include "server/ClientConnection.h"
#include "common/Protocol.h"
#include <QtCore/QDebug>

ChatServer::ChatServer(QObject *parent) : QTcpServer(parent) {
    qDebug() << "ChatServer 构造函数调用";
}

bool ChatServer::startServer(quint16 port) {
    if (listen(QHostAddress::Any, port)) {
        qDebug() << "服务器启动成功，监听端口:" << port;
        return true;
    } else {
        qDebug() << "服务器启动失败:" << errorString();
        return false;
    }
}

void ChatServer::incomingConnection(qintptr socketDescriptor) {
    qDebug() << "新客户端连接，socket描述符:" << socketDescriptor;
    
    // 创建客户端连接对象
    QTcpSocket* socket = new QTcpSocket(this);
    if (socket->setSocketDescriptor(socketDescriptor)) {
        ClientConnection* client = new ClientConnection(socket, this);
        m_clients.append(client);
        
        // 连接客户端断开信号
        connect(client, &ClientConnection::disconnected, 
                this, &ChatServer::onClientDisconnected);
        
        qDebug() << "客户端连接成功，当前连接数:" << m_clients.size();
    } else {
        socket->deleteLater();
        qDebug() << "客户端连接失败";
    }
}

void ChatServer::onClientDisconnected(ClientConnection* client) {
    qDebug() << "客户端断开连接";
    m_clients.removeOne(client);
    client->deleteLater();
    qDebug() << "当前连接数:" << m_clients.size();
}
