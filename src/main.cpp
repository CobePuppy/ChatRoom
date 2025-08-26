// main.cpp
#include <QtWidgets/QApplication>
#include <QtCore/QDebug>
#include <QtCore/QCommandLineParser>
#include <QtCore/QTimer>
#include "client/MainWindow.h"
#include "server/ChatServer.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName("局域网聊天室");
    app.setApplicationVersion("1.0");

    QCommandLineParser parser;
    parser.setApplicationDescription("局域网聊天室应用程序");
    parser.addHelpOption();
    parser.addVersionOption();
    
    QCommandLineOption serverOption(QStringList() << "s" << "server", "启动服务器模式");
    parser.addOption(serverOption);
    
    QCommandLineOption portOption(QStringList() << "p" << "port", "指定端口号", "port", "8888");
    parser.addOption(portOption);
    
    parser.process(app);

    if (parser.isSet(serverOption)) {
        // 服务器模式
        qDebug() << "启动服务器模式...";
        quint16 port = parser.value(portOption).toUInt();
        if (port == 0) port = 8888;
        
        ChatServer server;
        if (server.startServer(port)) {
            qDebug() << "服务器启动成功，端口:" << port;
            qDebug() << "服务器正在监听连接...";
            qDebug() << "按 Ctrl+C 停止服务器";
            return app.exec();
        } else {
            qDebug() << "服务器启动失败！";
            return -1;
        }
    } else {
        // 客户端模式
        qDebug() << "启动客户端模式...";
        MainWindow w;
        w.setWindowTitle("局域网聊天室 - 客户端");
        w.show();
        return app.exec();
    }
}
