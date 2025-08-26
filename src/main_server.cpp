// main_server.cpp
#include <QCoreApplication>
#include "server/ChatServer.h"

int main(int argc, char *argv[]) {
    QCoreApplication a(argc, argv);

    ChatServer server;
    server.startServer();  // 使用默认端口8888

    return a.exec();
}
