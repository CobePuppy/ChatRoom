// ChatServer.h
#ifndef CHATSERVER_H
#define CHATSERVER_H

#include <QtNetwork/QTcpServer>
#include <QtCore/QObject>
#include <QtCore/QList>
#include "ClientConnection.h"

class ChatServer : public QTcpServer {
    Q_OBJECT
public:
    explicit ChatServer(QObject *parent = nullptr);
    ~ChatServer() noexcept override = default;  // 使用 noexcept 和 default
    bool startServer(quint16 port);

protected:
    void incomingConnection(qintptr socketDescriptor) override;

private slots:
    void onClientDisconnected(ClientConnection* client);

private:
    QList<ClientConnection*> m_clients; // 管理所有客户端连接
};

#endif // CHATSERVER_H
