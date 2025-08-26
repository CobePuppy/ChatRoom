// main_client.cpp
#include <QApplication>
#include "client/MainWindow.h"

int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("局域网聊天室");
    w.show();

    return a.exec();
}
