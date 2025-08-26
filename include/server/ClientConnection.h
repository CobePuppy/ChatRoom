// ClientConnection.h

#ifndef CLIENTCONNECTION_H
#define CLIENTCONNECTION_H

#include <QtCore/QObject>
#include <QtNetwork/QTcpSocket>
#include <QtCore/QString>
#include <QtCore/QByteArray>
#include "common/Message.h"

class ClientConnection : public QObject
{
    Q_OBJECT
public:
    explicit ClientConnection(QTcpSocket* socket, QObject* parent = nullptr);
    ~ClientConnection();

    QTcpSocket* socket() const;
    QString userName() const;
    void setUserName(const QString& name);

signals:
    void messageReceived(const QByteArray& data);
    void disconnected(ClientConnection* client);

public slots:
    void sendMessage(const QByteArray& data);

private slots:
    void onReadyRead();
    void onDisconnected();

private:
    QTcpSocket* m_socket;
    QString m_userName;
};

#endif // CLIENTCONNECTION_H
