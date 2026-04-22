/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QStackedWidget *stackedWidget;
    QWidget *main_page;
    QPushButton *adminbutton;
    QPushButton *loginbutton;
    QLabel *label_title2;
    QPushButton *createaccountbutton;
    QFrame *line;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_username;
    QLineEdit *username_line;
    QLabel *label_pass;
    QLineEdit *pass_line;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QSpacerItem *horizontalSpacer_3;
    QLabel *label_title;
    QSpacerItem *horizontalSpacer_4;
    QWidget *createpage;
    QFrame *line_2;
    QPushButton *signupbtn;
    QPushButton *createaccountbutton_2;
    QWidget *layoutWidget2;
    QVBoxLayout *verticalLayout_2;
    QLabel *label;
    QLineEdit *line_name;
    QLabel *label_2;
    QLineEdit *line_email;
    QLabel *label_3;
    QLineEdit *line_user;
    QLabel *label_4;
    QLineEdit *line_pass;
    QLabel *label_7;
    QLineEdit *line_card;
    QWidget *layoutWidget3;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QLabel *label_create;
    QSpacerItem *horizontalSpacer_2;
    QWidget *adminpage;
    QFrame *line_3;
    QPushButton *loginbutton_2;
    QWidget *layoutWidget4;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_5;
    QLineEdit *admin_user;
    QLabel *label_6;
    QLineEdit *admin_pass;
    QPushButton *adminbutton_2;
    QWidget *layoutWidget5;
    QHBoxLayout *horizontalLayout_3;
    QSpacerItem *horizontalSpacer_5;
    QLabel *Ladmin;
    QSpacerItem *horizontalSpacer_6;
    QMenuBar *menubar;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1100, 693);
        MainWindow->setStyleSheet(QString::fromUtf8("QWidget#centralwidget {\n"
"    background-color: #0f121d;\n"
"}\n"
"\n"
"QLabel {\n"
"    color: #a3a3a3;\n"
"    font-size: 17px;\n"
"}\n"
"\n"
"QLabel#label_title {\n"
"    color: #ffcf40;\n"
"    font-size: 30px;\n"
"}\n"
"\n"
"QLabel#Ladmin {\n"
"    color: #ffcf40;\n"
"    font-size: 30px;\n"
"}\n"
"\n"
"\n"
"QMessageBox {\n"
"    background-color: #0f121d;\n"
"}\n"
"\n"
"QMessageBox QLabel {\n"
"    color: #f1c40f;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QMessageBox QPushButton {\n"
"    background-color: #f1c40f;\n"
"    color: #1a1e2e;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QMessageBox QPushButton:hover {\n"
"    background-color: #ffbf00;\n"
"}\n"
"\n"
"QMessageBox QPushButton:pressed {\n"
"    background-color: #bf9b30;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #ffbf00;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #bf9b30;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setStyleSheet(QString::fromUtf8(""));
        main_page = new QWidget();
        main_page->setObjectName("main_page");
        adminbutton = new QPushButton(main_page);
        adminbutton->setObjectName("adminbutton");
        adminbutton->setGeometry(QRect(930, 30, 121, 21));
        adminbutton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #0f121d; \n"
"    /* Gold/Yellow text */\n"
"    color: #a3a3a3;\n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"   color: #ffdc73; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    color: #ffbf00; \n"
"}"));
        adminbutton->setFlat(true);
        loginbutton = new QPushButton(main_page);
        loginbutton->setObjectName("loginbutton");
        loginbutton->setGeometry(QRect(430, 435, 221, 51));
        loginbutton->setMouseTracking(true);
        loginbutton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #f1c40f;  \n"
"    color: #1a1e2e; \n"
"    border: 3px solid #1a1e2e; \n"
"    border-radius: 9px; \n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"QPushButton:hover {\n"
"    background-color: #C2B067; \n"
"}\n"
"QPushButton:pressed {\n"
"    background-color: #bf9b30; \n"
"}"));
        loginbutton->setAutoDefault(false);
        label_title2 = new QLabel(main_page);
        label_title2->setObjectName("label_title2");
        label_title2->setGeometry(QRect(420, 120, 251, 31));
        createaccountbutton = new QPushButton(main_page);
        createaccountbutton->setObjectName("createaccountbutton");
        createaccountbutton->setGeometry(QRect(445, 500, 191, 41));
        createaccountbutton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    /* Dark blue background */\n"
"    background-color: #1a1e2e; \n"
"    /* Gold/Yellow text */\n"
"    color: #f1c40f; \n"
"    /* Gold border */\n"
"    border: 2px solid #f1c40f; \n"
"    /* Rounded corners */\n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    /* Slightly lighter blue when you hover over it */\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    /* Darkest blue when clicked */\n"
"    background-color: #121520; \n"
"}"));
        line = new QFrame(main_page);
        line->setObjectName("line");
        line->setGeometry(QRect(290, 180, 490, 3));
        line->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #f1c40f; \n"
"    max-height: 3px;          \n"
"    border: none;           \n"
"}"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        layoutWidget = new QWidget(main_page);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(290, 200, 491, 181));
        verticalLayout_3 = new QVBoxLayout(layoutWidget);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        label_username = new QLabel(layoutWidget);
        label_username->setObjectName("label_username");

        verticalLayout_3->addWidget(label_username);

        username_line = new QLineEdit(layoutWidget);
        username_line->setObjectName("username_line");
        username_line->setMaximumSize(QSize(500, 40));

        verticalLayout_3->addWidget(username_line);

        label_pass = new QLabel(layoutWidget);
        label_pass->setObjectName("label_pass");

        verticalLayout_3->addWidget(label_pass);

        pass_line = new QLineEdit(layoutWidget);
        pass_line->setObjectName("pass_line");
        pass_line->setMaximumSize(QSize(16777215, 40));
        pass_line->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout_3->addWidget(pass_line);

        layoutWidget1 = new QWidget(main_page);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(0, 70, 1081, 42));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_3);

        label_title = new QLabel(layoutWidget1);
        label_title->setObjectName("label_title");
        QFont font;
        font.setFamilies({QString::fromUtf8("Segoe UI")});
        font.setBold(true);
        label_title->setFont(font);
        label_title->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        label_title->setAutoFillBackground(false);
        label_title->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_2->addWidget(label_title);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        stackedWidget->addWidget(main_page);
        createpage = new QWidget();
        createpage->setObjectName("createpage");
        QFont font1;
        font1.setBold(false);
        createpage->setFont(font1);
        line_2 = new QFrame(createpage);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(260, 86, 580, 2));
        line_2->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #bababa;\n"
"    max-height: 2px;          \n"
"    border: none;           \n"
"}"));
        line_2->setFrameShape(QFrame::Shape::HLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        signupbtn = new QPushButton(createpage);
        signupbtn->setObjectName("signupbtn");
        signupbtn->setGeometry(QRect(430, 500, 221, 51));
        signupbtn->setMouseTracking(true);
        signupbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #f1c40f;  \n"
"    color: #1a1e2e; \n"
"    border: 3px solid #1a1e2e; \n"
"    border-radius: 9px; \n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #C2B067; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #bf9b30; \n"
"}"));
        signupbtn->setAutoDefault(false);
        createaccountbutton_2 = new QPushButton(createpage);
        createaccountbutton_2->setObjectName("createaccountbutton_2");
        createaccountbutton_2->setGeometry(QRect(445, 550, 191, 41));
        createaccountbutton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1a1e2e; \n"
"    color: #f1c40f; \n"
"    border: 2px solid #f1c40f; \n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #121520; \n"
"}"));
        layoutWidget2 = new QWidget(createpage);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(260, 110, 581, 381));
        verticalLayout_2 = new QVBoxLayout(layoutWidget2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget2);
        label->setObjectName("label");
        QFont font2;
        font2.setBold(true);
        label->setFont(font2);

        verticalLayout_2->addWidget(label);

        line_name = new QLineEdit(layoutWidget2);
        line_name->setObjectName("line_name");
        line_name->setEnabled(true);
        line_name->setMaximumSize(QSize(16777215, 40));

        verticalLayout_2->addWidget(line_name);

        label_2 = new QLabel(layoutWidget2);
        label_2->setObjectName("label_2");
        label_2->setFont(font2);

        verticalLayout_2->addWidget(label_2);

        line_email = new QLineEdit(layoutWidget2);
        line_email->setObjectName("line_email");
        line_email->setMaximumSize(QSize(16777215, 40));

        verticalLayout_2->addWidget(line_email);

        label_3 = new QLabel(layoutWidget2);
        label_3->setObjectName("label_3");
        label_3->setFont(font2);

        verticalLayout_2->addWidget(label_3);

        line_user = new QLineEdit(layoutWidget2);
        line_user->setObjectName("line_user");
        line_user->setMaximumSize(QSize(16777215, 40));

        verticalLayout_2->addWidget(line_user);

        label_4 = new QLabel(layoutWidget2);
        label_4->setObjectName("label_4");
        label_4->setFont(font2);

        verticalLayout_2->addWidget(label_4);

        line_pass = new QLineEdit(layoutWidget2);
        line_pass->setObjectName("line_pass");
        line_pass->setMaximumSize(QSize(16777215, 40));
        line_pass->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout_2->addWidget(line_pass);

        label_7 = new QLabel(layoutWidget2);
        label_7->setObjectName("label_7");
        label_7->setFont(font2);

        verticalLayout_2->addWidget(label_7);

        line_card = new QLineEdit(layoutWidget2);
        line_card->setObjectName("line_card");
        line_card->setMaximumSize(QSize(16777215, 40));
        line_card->setFont(font1);

        verticalLayout_2->addWidget(line_card);

        layoutWidget3 = new QWidget(createpage);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(0, 20, 1081, 42));
        horizontalLayout = new QHBoxLayout(layoutWidget3);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        label_create = new QLabel(layoutWidget3);
        label_create->setObjectName("label_create");
        label_create->setFont(font2);
        label_create->setStyleSheet(QString::fromUtf8("QLabel#label_create{\n"
"color:#ffcf40;\n"
"font-size:30px;\n"
"}"));

        horizontalLayout->addWidget(label_create);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        stackedWidget->addWidget(createpage);
        adminpage = new QWidget();
        adminpage->setObjectName("adminpage");
        line_3 = new QFrame(adminpage);
        line_3->setObjectName("line_3");
        line_3->setGeometry(QRect(290, 160, 510, 2));
        line_3->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #bababa;\n"
"    max-height: 2px;          \n"
"    border: none;           \n"
"}"));
        line_3->setFrameShape(QFrame::Shape::HLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);
        loginbutton_2 = new QPushButton(adminpage);
        loginbutton_2->setObjectName("loginbutton_2");
        loginbutton_2->setGeometry(QRect(425, 450, 221, 51));
        loginbutton_2->setMouseTracking(true);
        loginbutton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #f1c40f;  \n"
"    color: #1a1e2e; \n"
"    border: 3px solid #1a1e2e; \n"
"    border-radius: 9px; \n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #C2B067; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #bf9b30; \n"
"}"));
        loginbutton_2->setAutoDefault(false);
        layoutWidget4 = new QWidget(adminpage);
        layoutWidget4->setObjectName("layoutWidget4");
        layoutWidget4->setGeometry(QRect(290, 180, 511, 231));
        verticalLayout_4 = new QVBoxLayout(layoutWidget4);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(layoutWidget4);
        label_5->setObjectName("label_5");
        label_5->setFont(font2);

        verticalLayout_4->addWidget(label_5);

        admin_user = new QLineEdit(layoutWidget4);
        admin_user->setObjectName("admin_user");
        admin_user->setMaximumSize(QSize(16777215, 40));

        verticalLayout_4->addWidget(admin_user);

        label_6 = new QLabel(layoutWidget4);
        label_6->setObjectName("label_6");
        label_6->setFont(font2);

        verticalLayout_4->addWidget(label_6);

        admin_pass = new QLineEdit(layoutWidget4);
        admin_pass->setObjectName("admin_pass");
        admin_pass->setMaximumSize(QSize(16777215, 40));
        admin_pass->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout_4->addWidget(admin_pass);

        adminbutton_2 = new QPushButton(adminpage);
        adminbutton_2->setObjectName("adminbutton_2");
        adminbutton_2->setGeometry(QRect(60, 30, 61, 29));
        QFont font3;
        font3.setBold(true);
        font3.setItalic(false);
        font3.setUnderline(false);
        adminbutton_2->setFont(font3);
        adminbutton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #0f121d; \n"
"    /* Gold/Yellow text */\n"
"    color: #a3a3a3;\n"
"    font-weight: bold;\n"
"    font-size: 15px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"   color: #ffdc73; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    color: #ffbf00; \n"
"}"));
        adminbutton_2->setFlat(true);
        layoutWidget5 = new QWidget(adminpage);
        layoutWidget5->setObjectName("layoutWidget5");
        layoutWidget5->setGeometry(QRect(0, 100, 1051, 42));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget5);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_5);

        Ladmin = new QLabel(layoutWidget5);
        Ladmin->setObjectName("Ladmin");
        Ladmin->setFont(font2);
        Ladmin->setStyleSheet(QString::fromUtf8(""));

        horizontalLayout_3->addWidget(Ladmin);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_6);

        stackedWidget->addWidget(adminpage);

        verticalLayout->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1100, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName("toolBar");
        MainWindow->addToolBar(Qt::ToolBarArea::TopToolBarArea, toolBar);

        retranslateUi(MainWindow);

        stackedWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Grand Hotel - Reservation System", nullptr));
        adminbutton->setText(QCoreApplication::translate("MainWindow", "switch to admin", nullptr));
        loginbutton->setText(QCoreApplication::translate("MainWindow", "LOGIN", nullptr));
        label_title2->setText(QCoreApplication::translate("MainWindow", "Reservation Mangement Service", nullptr));
        createaccountbutton->setText(QCoreApplication::translate("MainWindow", "Create your account", nullptr));
        label_username->setText(QCoreApplication::translate("MainWindow", "Username", nullptr));
        username_line->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter your username", nullptr));
        label_pass->setText(QCoreApplication::translate("MainWindow", "Password", nullptr));
        pass_line->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter your password", nullptr));
        label_title->setText(QCoreApplication::translate("MainWindow", " GRAND HOTEL ", nullptr));
        signupbtn->setText(QCoreApplication::translate("MainWindow", "Create account", nullptr));
        createaccountbutton_2->setText(QCoreApplication::translate("MainWindow", "Back to sign in", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "FULL NAME", nullptr));
        line_name->setPlaceholderText(QCoreApplication::translate("MainWindow", "Your Full Name", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "EMAIL", nullptr));
        line_email->setPlaceholderText(QCoreApplication::translate("MainWindow", "Your@Email.com", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "USERNAME", nullptr));
        line_user->setPlaceholderText(QCoreApplication::translate("MainWindow", "Choose a username", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "PASSWORD", nullptr));
        line_pass->setPlaceholderText(QCoreApplication::translate("MainWindow", "Choose a password (min 6 characters)", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "CREDIT CARD (OPTIONAL IF PAYING CASH)", nullptr));
        line_card->setPlaceholderText(QCoreApplication::translate("MainWindow", "e.g : 41111111111111", nullptr));
        label_create->setText(QCoreApplication::translate("MainWindow", "Create Account", nullptr));
        loginbutton_2->setText(QCoreApplication::translate("MainWindow", "LOGIN", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "USERNAME", nullptr));
        admin_user->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter your username", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "PASSWORD", nullptr));
        admin_pass->setPlaceholderText(QCoreApplication::translate("MainWindow", "Enter your password", nullptr));
        adminbutton_2->setText(QCoreApplication::translate("MainWindow", "Go back", nullptr));
        Ladmin->setText(QCoreApplication::translate("MainWindow", "ADMIN LOGIN", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
