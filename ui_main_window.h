/********************************************************************************
** Form generated from reading UI file 'main_window.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAIN_WINDOW_H
#define UI_MAIN_WINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionExit;
    QAction *actionAbout;
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QGroupBox *connectionGroupBox;
    QHBoxLayout *connectionLayout;
    QLabel *ipLabel;
    QLineEdit *ipEdit;
    QLabel *portLabel;
    QLineEdit *portEdit;
    QLabel *usernameLabel;
    QLineEdit *usernameEdit;
    QPushButton *connectButton;
    QGroupBox *chatGroupBox;
    QHBoxLayout *mainLayout;
    QTextEdit *messageDisplay;
    QGroupBox *userGroupBox;
    QVBoxLayout *userLayout;
    QListWidget *userList;
    QGroupBox *inputGroupBox;
    QHBoxLayout *inputLayout;
    QLineEdit *messageInput;
    QPushButton *sendButton;
    QMenuBar *menubar;
    QMenu *menuFile;
    QMenu *menuHelp;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(900, 700);
        MainWindow->setMinimumSize(QSize(800, 600));
        QIcon icon;
        icon.addFile(QString::fromUtf8("."), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        MainWindow->setWindowIcon(icon);
        MainWindow->setStyleSheet(QString::fromUtf8("/* \344\270\273\347\252\227\345\217\243\346\240\267\345\274\217 */\n"
"QMainWindow {\n"
"    background-color: #f5f5f5;\n"
"}\n"
"\n"
"/* \350\277\236\346\216\245\345\214\272\345\237\237\346\240\267\345\274\217 */\n"
"QWidget#connectionWidget {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #e1e1e1;\n"
"    border-radius: 8px;\n"
"    padding: 10px;\n"
"    margin: 5px;\n"
"}\n"
"\n"
"/* \346\240\207\347\255\276\346\240\267\345\274\217 */\n"
"QLabel {\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    color: #333333;\n"
"    margin-right: 5px;\n"
"}\n"
"\n"
"/* \350\276\223\345\205\245\346\241\206\346\240\267\345\274\217 */\n"
"QLineEdit {\n"
"    border: 2px solid #e1e1e1;\n"
"    border-radius: 6px;\n"
"    padding: 8px 12px;\n"
"    font-size: 12px;\n"
"    background-color: #ffffff;\n"
"    selection-background-color: #3daee9;\n"
"}\n"
"\n"
"QLineEdit:focus {\n"
"    border-color: #3daee9;\n"
"    outline: none;\n"
"}\n"
"\n"
"QLineEdit:hover {\n"
"    border-color: #93cee9;\n"
"}\n"
""
                        "\n"
"/* \346\214\211\351\222\256\346\240\267\345\274\217 */\n"
"QPushButton {\n"
"    background-color: #3daee9;\n"
"    color: white;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 10px 20px;\n"
"    font-size: 12px;\n"
"    font-weight: bold;\n"
"    min-width: 80px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2980b9;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #1f6391;\n"
"}\n"
"\n"
"QPushButton:disabled {\n"
"    background-color: #bdc3c7;\n"
"    color: #7f8c8d;\n"
"}\n"
"\n"
"/* \345\217\221\351\200\201\346\214\211\351\222\256\347\211\271\346\256\212\346\240\267\345\274\217 */\n"
"QPushButton#sendButton {\n"
"    background-color: #27ae60;\n"
"    min-width: 100px;\n"
"}\n"
"\n"
"QPushButton#sendButton:hover {\n"
"    background-color: #229954;\n"
"}\n"
"\n"
"QPushButton#sendButton:pressed {\n"
"    background-color: #1e8449;\n"
"}\n"
"\n"
"/* \350\277\236\346\216\245\346\214\211\351\222\256\346\240\267\345\274\217 */\n"
"QPushButton#connectButton "
                        "{\n"
"    background-color: #e74c3c;\n"
"}\n"
"\n"
"QPushButton#connectButton:hover {\n"
"    background-color: #c0392b;\n"
"}\n"
"\n"
"/* \346\266\210\346\201\257\346\230\276\347\244\272\345\214\272\345\237\237\346\240\267\345\274\217 */\n"
"QTextEdit#messageDisplay {\n"
"    border: 1px solid #e1e1e1;\n"
"    border-radius: 8px;\n"
"    background-color: #ffffff;\n"
"    font-family: \"Microsoft YaHei\", Arial, sans-serif;\n"
"    font-size: 13px;\n"
"    padding: 10px;\n"
"    line-height: 1.4;\n"
"}\n"
"\n"
"/* \347\224\250\346\210\267\345\210\227\350\241\250\346\240\267\345\274\217 */\n"
"QListWidget#userList {\n"
"    border: 1px solid #e1e1e1;\n"
"    border-radius: 8px;\n"
"    background-color: #ffffff;\n"
"    alternate-background-color: #f8f9fa;\n"
"    font-size: 12px;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QListWidget#userList::item {\n"
"    padding: 8px;\n"
"    border-bottom: 1px solid #f0f0f0;\n"
"    border-radius: 4px;\n"
"    margin: 2px;\n"
"}\n"
"\n"
"QListWidget#userList::item:hover {\n"
""
                        "    background-color: #e8f4f8;\n"
"}\n"
"\n"
"QListWidget#userList::item:selected {\n"
"    background-color: #3daee9;\n"
"    color: white;\n"
"}\n"
"\n"
"/* \346\266\210\346\201\257\350\276\223\345\205\245\345\214\272\345\237\237\346\240\267\345\274\217 */\n"
"QWidget#inputWidget {\n"
"    background-color: #ffffff;\n"
"    border: 1px solid #e1e1e1;\n"
"    border-radius: 8px;\n"
"    padding: 10px;\n"
"    margin: 5px;\n"
"}\n"
"\n"
"/* \347\212\266\346\200\201\346\240\217\346\240\267\345\274\217 */\n"
"QStatusBar {\n"
"    background-color: #34495e;\n"
"    color: white;\n"
"    font-size: 11px;\n"
"}\n"
"\n"
"/* \350\217\234\345\215\225\346\240\217\346\240\267\345\274\217 */\n"
"QMenuBar {\n"
"    background-color: #2c3e50;\n"
"    color: white;\n"
"    border: none;\n"
"}\n"
"\n"
"QMenuBar::item {\n"
"    background-color: transparent;\n"
"    padding: 4px 8px;\n"
"}\n"
"\n"
"QMenuBar::item:selected {\n"
"    background-color: #34495e;\n"
"}\n"
"\n"
"/* \345\210\206\347\273\204\346\241\206\346\240\267\345"
                        "\274\217 */\n"
"QGroupBox {\n"
"    font-weight: bold;\n"
"    border: 2px solid #e1e1e1;\n"
"    border-radius: 8px;\n"
"    margin-top: 1ex;\n"
"    padding-top: 10px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 10px;\n"
"    padding: 0 5px 0 5px;\n"
"    color: #2c3e50;\n"
"}"));
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName("actionExit");
        actionAbout = new QAction(MainWindow);
        actionAbout->setObjectName("actionAbout");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setSpacing(10);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(15, 15, 15, 15);
        connectionGroupBox = new QGroupBox(centralwidget);
        connectionGroupBox->setObjectName("connectionGroupBox");
        connectionGroupBox->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    background-color: #ffffff;\n"
"}"));
        connectionLayout = new QHBoxLayout(connectionGroupBox);
        connectionLayout->setSpacing(15);
        connectionLayout->setObjectName("connectionLayout");
        connectionLayout->setContentsMargins(15, 20, 15, 15);
        ipLabel = new QLabel(connectionGroupBox);
        ipLabel->setObjectName("ipLabel");
        ipLabel->setMinimumSize(QSize(80, 0));

        connectionLayout->addWidget(ipLabel);

        ipEdit = new QLineEdit(connectionGroupBox);
        ipEdit->setObjectName("ipEdit");

        connectionLayout->addWidget(ipEdit);

        portLabel = new QLabel(connectionGroupBox);
        portLabel->setObjectName("portLabel");
        portLabel->setMinimumSize(QSize(50, 0));

        connectionLayout->addWidget(portLabel);

        portEdit = new QLineEdit(connectionGroupBox);
        portEdit->setObjectName("portEdit");
        portEdit->setMaximumSize(QSize(80, 16777215));

        connectionLayout->addWidget(portEdit);

        usernameLabel = new QLabel(connectionGroupBox);
        usernameLabel->setObjectName("usernameLabel");
        usernameLabel->setMinimumSize(QSize(70, 0));

        connectionLayout->addWidget(usernameLabel);

        usernameEdit = new QLineEdit(connectionGroupBox);
        usernameEdit->setObjectName("usernameEdit");

        connectionLayout->addWidget(usernameEdit);

        connectButton = new QPushButton(connectionGroupBox);
        connectButton->setObjectName("connectButton");
        connectButton->setMinimumSize(QSize(120, 40));

        connectionLayout->addWidget(connectButton);


        verticalLayout->addWidget(connectionGroupBox);

        chatGroupBox = new QGroupBox(centralwidget);
        chatGroupBox->setObjectName("chatGroupBox");
        mainLayout = new QHBoxLayout(chatGroupBox);
        mainLayout->setSpacing(15);
        mainLayout->setObjectName("mainLayout");
        mainLayout->setContentsMargins(15, 20, 15, 15);
        messageDisplay = new QTextEdit(chatGroupBox);
        messageDisplay->setObjectName("messageDisplay");
        messageDisplay->setMinimumSize(QSize(500, 300));
        messageDisplay->setReadOnly(true);

        mainLayout->addWidget(messageDisplay);

        userGroupBox = new QGroupBox(chatGroupBox);
        userGroupBox->setObjectName("userGroupBox");
        userGroupBox->setMinimumSize(QSize(180, 0));
        userGroupBox->setMaximumSize(QSize(200, 16777215));
        userLayout = new QVBoxLayout(userGroupBox);
        userLayout->setObjectName("userLayout");
        userLayout->setContentsMargins(10, 15, 10, 10);
        userList = new QListWidget(userGroupBox);
        userList->setObjectName("userList");
        userList->setAlternatingRowColors(true);

        userLayout->addWidget(userList);


        mainLayout->addWidget(userGroupBox);


        verticalLayout->addWidget(chatGroupBox);

        inputGroupBox = new QGroupBox(centralwidget);
        inputGroupBox->setObjectName("inputGroupBox");
        inputGroupBox->setMaximumSize(QSize(16777215, 100));
        inputLayout = new QHBoxLayout(inputGroupBox);
        inputLayout->setSpacing(15);
        inputLayout->setObjectName("inputLayout");
        inputLayout->setContentsMargins(15, 20, 15, 15);
        messageInput = new QLineEdit(inputGroupBox);
        messageInput->setObjectName("messageInput");
        messageInput->setMinimumSize(QSize(0, 40));

        inputLayout->addWidget(messageInput);

        sendButton = new QPushButton(inputGroupBox);
        sendButton->setObjectName("sendButton");
        sendButton->setMinimumSize(QSize(120, 40));
        sendButton->setEnabled(false);

        inputLayout->addWidget(sendButton);


        verticalLayout->addWidget(inputGroupBox);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 900, 22));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName("menuFile");
        menuHelp = new QMenu(menubar);
        menuHelp->setObjectName("menuHelp");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        statusbar->setStyleSheet(QString::fromUtf8("QStatusBar {\n"
"    background-color: #34495e;\n"
"    color: white;\n"
"}"));
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menubar->addAction(menuHelp->menuAction());
        menuFile->addAction(actionExit);
        menuHelp->addAction(actionAbout);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\360\237\214\220 \345\261\200\345\237\237\347\275\221\350\201\212\345\244\251\345\256\244", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272(&X)", nullptr));
#if QT_CONFIG(shortcut)
        actionExit->setShortcut(QCoreApplication::translate("MainWindow", "Ctrl+Q", nullptr));
#endif // QT_CONFIG(shortcut)
        actionAbout->setText(QCoreApplication::translate("MainWindow", "\345\205\263\344\272\216(&A)", nullptr));
#if QT_CONFIG(shortcut)
        actionAbout->setShortcut(QCoreApplication::translate("MainWindow", "F1", nullptr));
#endif // QT_CONFIG(shortcut)
        connectionGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\360\237\224\227 \350\277\236\346\216\245\350\256\276\347\275\256", nullptr));
        ipLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\214\220 \346\234\215\345\212\241\345\231\250IP:", nullptr));
        ipEdit->setText(QCoreApplication::translate("MainWindow", "127.0.0.1", nullptr));
        ipEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\346\234\215\345\212\241\345\231\250IP\345\234\260\345\235\200", nullptr));
        portLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\224\214 \347\253\257\345\217\243:", nullptr));
        portEdit->setText(QCoreApplication::translate("MainWindow", "8888", nullptr));
        portEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\347\253\257\345\217\243\345\217\267", nullptr));
        usernameLabel->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 \347\224\250\346\210\267\345\220\215:", nullptr));
        usernameEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\346\202\250\347\232\204\347\224\250\346\210\267\345\220\215", nullptr));
        connectButton->setText(QCoreApplication::translate("MainWindow", "\360\237\224\227 \350\277\236\346\216\245\346\234\215\345\212\241\345\231\250", nullptr));
        chatGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\360\237\222\254 \350\201\212\345\244\251\345\214\272\345\237\237", nullptr));
        messageDisplay->setPlaceholderText(QCoreApplication::translate("MainWindow", "\346\254\242\350\277\216\344\275\277\347\224\250\345\261\200\345\237\237\347\275\221\350\201\212\345\244\251\345\256\244\357\274\201\350\277\236\346\216\245\346\234\215\345\212\241\345\231\250\345\220\216\345\215\263\345\217\257\345\274\200\345\247\213\350\201\212\345\244\251...", nullptr));
        userGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\360\237\221\245 \345\234\250\347\272\277\347\224\250\346\210\267", nullptr));
        inputGroupBox->setTitle(QCoreApplication::translate("MainWindow", "\342\234\217\357\270\217 \346\266\210\346\201\257\350\276\223\345\205\245", nullptr));
        messageInput->setPlaceholderText(QCoreApplication::translate("MainWindow", "\360\237\222\255 \350\257\267\350\276\223\345\205\245\346\202\250\350\246\201\345\217\221\351\200\201\347\232\204\346\266\210\346\201\257... (\346\214\211\345\233\236\350\275\246\351\224\256\345\217\221\351\200\201)", nullptr));
        sendButton->setText(QCoreApplication::translate("MainWindow", "\360\237\223\244 \345\217\221\351\200\201\346\266\210\346\201\257", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266(&F)", nullptr));
        menuHelp->setTitle(QCoreApplication::translate("MainWindow", "\345\270\256\345\212\251(&H)", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAIN_WINDOW_H
