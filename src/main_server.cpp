// main_server.cpp
#include <QCoreApplication>
#include <QDebug>
#include "server/ChatServer.h"
#include "common/Protocol.h"

int main(int argc, char *argv[]) {
    QCoreApplication a(argc, argv);

    ChatServer server;
    quint16 port = DEFAULT_PORT;  // 使用默认端口8888
    
    if (server.startServer(port)) {
        qDebug() << "服务器启动成功，监听端口:" << port;
        qDebug() << "等待客户端连接...";
    } else {
        qDebug() << "服务器启动失败！";
        return -1;
    }

    return a.exec();
}
