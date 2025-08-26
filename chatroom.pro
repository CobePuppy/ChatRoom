QT       += core network widgets
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TEMPLATE = app
TARGET = lan_chat_room
CONFIG += console

# 源文件
SOURCES += src/main.cpp \
           src/server/ChatServer.cpp \
           src/server/ClientConnection.cpp \
           src/client/ChatClient.cpp \
           src/client/MainWindow.cpp \
           src/common/Message.cpp

# 头文件
HEADERS += include/server/ChatServer.h \
           include/server/ClientConnection.h \
           include/client/ChatClient.h \
           include/client/MainWindow.h \
           include/common/Message.h \
           include/common/Protocol.h

# UI文件
FORMS += forms/main_window.ui

# 头文件搜索路径
INCLUDEPATH += $$PWD/include

# 链接器选项
win32 {
    LIBS += -lws2_32
}
