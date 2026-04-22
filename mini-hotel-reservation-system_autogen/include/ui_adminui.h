/********************************************************************************
** Form generated from reading UI file 'adminui.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINUI_H
#define UI_ADMINUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_adminui
{
public:
    QLabel *statuslabel;
    QFrame *line;
    QLabel *wel_label;
    QPushButton *logoutbtn;
    QTabWidget *tabWidget;
    QWidget *tab;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox;
    QSpinBox *custidadd;
    QSpinBox *roomnum;
    QLabel *label_3;
    QLabel *label_4;
    QDateEdit *checkin;
    QLabel *label_5;
    QLabel *label_6;
    QDateEdit *checkout;
    QPushButton *addRes;
    QGroupBox *groupBox_2;
    QSpinBox *custidedit;
    QLabel *label_7;
    QLabel *label_8;
    QDateEdit *ncheckin;
    QLabel *label_9;
    QDateEdit *ncheckout;
    QPushButton *Updatedates;
    QGroupBox *groupBox_3;
    QLabel *label_10;
    QSpinBox *taletid;
    QPushButton *pushButton_2;
    QWidget *tab_3;
    QLabel *label;
    QTableWidget *reviews_table;
    QComboBox *review_filter_combo;
    QPushButton *reviewbtn;
    QWidget *tab_2;
    QLabel *wel_label_2;
    QTableWidget *customer_table;
    QPushButton *Refreshbtn;
    QWidget *tab_4;
    QTableWidget *rooms_table;
    QPushButton *pushButton_3;
    QLabel *label_2;
    QWidget *tab_5;
    QGroupBox *groupBox_4;
    QPushButton *addadmin;
    QWidget *layoutWidget1;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_21;
    QLineEdit *username;
    QLabel *label_11;
    QLineEdit *password;
    QGroupBox *groupBox_5;
    QPushButton *Editadmin;
    QWidget *layoutWidget_2;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_12;
    QLineEdit *nusername;
    QLabel *label_13;
    QLineEdit *npassword;
    QSpinBox *adminid;
    QLabel *label_14;

    void setupUi(QDialog *adminui)
    {
        if (adminui->objectName().isEmpty())
            adminui->setObjectName("adminui");
        adminui->resize(1200, 600);
        adminui->setStyleSheet(QString::fromUtf8("QWidget#adminui {\n"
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
"/* --- QMessageBox Styles --- */\n"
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
"/* --- Normal Button Styles (Optional) --- */\n"
"/* If you want regular buttons to have this hover/pressed effect too, keep this. */\n"
"/* If not, you can delete this bottom section! "
                        "*/\n"
"QPushButton:hover {\n"
"    background-color: #ffbf00;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #bf9b30;\n"
"}"));
        statuslabel = new QLabel(adminui);
        statuslabel->setObjectName("statuslabel");
        statuslabel->setGeometry(QRect(10, 570, 631, 31));
        line = new QFrame(adminui);
        line->setObjectName("line");
        line->setGeometry(QRect(20, 60, 1151, 2));
        line->setMaximumSize(QSize(16777215, 2));
        line->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #bababa;\n"
"    max-height: 2px;\n"
"    border: none;\n"
"}"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        wel_label = new QLabel(adminui);
        wel_label->setObjectName("wel_label");
        wel_label->setGeometry(QRect(30, 10, 511, 41));
        wel_label->setStyleSheet(QString::fromUtf8("QLabel#wel_label{\n"
"color:#ffcf40;\n"
"font-size:25px;\n"
"}"));
        logoutbtn = new QPushButton(adminui);
        logoutbtn->setObjectName("logoutbtn");
        logoutbtn->setGeometry(QRect(1050, 10, 101, 41));
        logoutbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #e74c3c;\n"
"    color: white;\n"
"    border-radius: 6px;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    padding: 8px 20px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #c0392b;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #a93226;\n"
"}"));
        tabWidget = new QTabWidget(adminui);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(20, 70, 1151, 491));
        tabWidget->setStyleSheet(QString::fromUtf8("QTabWidget::pane {\n"
"    background-color: #1a1e2e;\n"
"    border: 2px solid #bababa;;\n"
"    border-radius: 6px;\n"
"}\n"
"QTabBar::tab {\n"
"    padding: 12px 78px;\n"
"    font-size: 14px;\n"
"    margin-right: 4px;\n"
"    border-radius: 7px;\n"
"    background-color: #1a1e2e;\n"
"}\n"
"\n"
"QTabBar::tab:selected {\n"
"    background-color: #252a3d;\n"
"    color: #ffcf40;\n"
"    border-bottom: 2px solid #ffcf40;\n"
"}\n"
"\n"
"QTabBar::tab:hover {\n"
"    background-color: #252a3d;\n"
"    color: #ffffff;\n"
"}"));
        tab = new QWidget();
        tab->setObjectName("tab");
        layoutWidget = new QWidget(tab);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 20, 1101, 401));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        groupBox = new QGroupBox(layoutWidget);
        groupBox->setObjectName("groupBox");
        groupBox->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 6px;\n"
"\n"
"    margin-top: 12px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"\n"
"    left: 15px;\n"
"\n"
"    padding: 0 5px;\n"
"\n"
"    color: #f1c40f;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        custidadd = new QSpinBox(groupBox);
        custidadd->setObjectName("custidadd");
        custidadd->setGeometry(QRect(40, 50, 101, 42));
        custidadd->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #d1ac45;\n"
"    border-radius: 6px;\n"
"    padding: 6px 35px 6px 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QSpinBox:hover {\n"
"    border: 1px solid #e0bb55;\n"
"}"));
        custidadd->setMinimum(1);
        roomnum = new QSpinBox(groupBox);
        roomnum->setObjectName("roomnum");
        roomnum->setGeometry(QRect(210, 50, 131, 42));
        roomnum->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #d1ac45;\n"
"    border-radius: 6px;\n"
"    padding: 6px 35px 6px 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QSpinBox:hover {\n"
"    border: 1px solid #e0bb55;\n"
"}"));
        roomnum->setMinimum(101);
        roomnum->setMaximum(510);
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 20, 111, 20));
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(200, 20, 141, 20));
        checkin = new QDateEdit(groupBox);
        checkin->setObjectName("checkin");
        checkin->setGeometry(QRect(390, 50, 141, 42));
        checkin->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"}\n"
"\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"    background: transparent;\n"
"}\n"
"\n"
"\n"
"QCalendarWidget {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    border: none;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QMenu {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QSpinBox {\n"
"    background: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #244a9b;\n"
"    selection-color: white;\n"
"    background-color: #"
                        "1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #173b6c;\n"
"}\n"
"\n"
"QCalendarWidget QTableView {\n"
"    alternate-background-color: #1a1a2b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item {\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:selected {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"}"));
        label_5 = new QLabel(groupBox);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(390, 20, 161, 21));
        label_6 = new QLabel(groupBox);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(590, 20, 161, 21));
        checkout = new QDateEdit(groupBox);
        checkout->setObjectName("checkout");
        checkout->setGeometry(QRect(580, 50, 141, 42));
        checkout->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"}\n"
"\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"    background: transparent;\n"
"}\n"
"\n"
"\n"
"QCalendarWidget {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    border: none;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QMenu {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QSpinBox {\n"
"    background: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #244a9b;\n"
"    selection-color: white;\n"
"    background-color: #"
                        "1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #173b6c;\n"
"}\n"
"\n"
"QCalendarWidget QTableView {\n"
"    alternate-background-color: #1a1a2b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item {\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:selected {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"}"));
        checkout->setCurrentSection(QDateTimeEdit::Section::DaySection);
        addRes = new QPushButton(groupBox);
        addRes->setObjectName("addRes");
        addRes->setGeometry(QRect(780, 50, 171, 41));
        addRes->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 14px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));

        verticalLayout->addWidget(groupBox);

        groupBox_2 = new QGroupBox(layoutWidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 6px;\n"
"\n"
"    margin-top: 12px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"\n"
"    left: 15px;\n"
"\n"
"    padding: 0 5px;\n"
"\n"
"    color: #f1c40f;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        custidedit = new QSpinBox(groupBox_2);
        custidedit->setObjectName("custidedit");
        custidedit->setGeometry(QRect(30, 50, 261, 42));
        custidedit->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #d1ac45;\n"
"    border-radius: 6px;\n"
"    padding: 6px 35px 6px 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QSpinBox:hover {\n"
"    border: 1px solid #e0bb55;\n"
"}"));
        custidedit->setMinimum(1);
        label_7 = new QLabel(groupBox_2);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(40, 20, 141, 20));
        label_8 = new QLabel(groupBox_2);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(370, 20, 221, 21));
        ncheckin = new QDateEdit(groupBox_2);
        ncheckin->setObjectName("ncheckin");
        ncheckin->setGeometry(QRect(340, 50, 221, 41));
        ncheckin->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"}\n"
"\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"    background: transparent;\n"
"}\n"
"\n"
"\n"
"QCalendarWidget {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    border: none;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QMenu {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QSpinBox {\n"
"    background: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #244a9b;\n"
"    selection-color: white;\n"
"    background-color: #"
                        "1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #173b6c;\n"
"}\n"
"\n"
"QCalendarWidget QTableView {\n"
"    alternate-background-color: #1a1a2b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item {\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:selected {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"}"));
        label_9 = new QLabel(groupBox_2);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(590, 20, 161, 21));
        ncheckout = new QDateEdit(groupBox_2);
        ncheckout->setObjectName("ncheckout");
        ncheckout->setGeometry(QRect(590, 50, 171, 41));
        ncheckout->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"}\n"
"\n"
"QDateEdit::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"    background: transparent;\n"
"}\n"
"\n"
"\n"
"QCalendarWidget {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    border: none;\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QToolButton:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QMenu {\n"
"    background-color: #1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QSpinBox {\n"
"    background: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #3d57a6;\n"
"}\n"
"\n"
"QCalendarWidget QAbstractItemView {\n"
"    selection-background-color: #244a9b;\n"
"    selection-color: white;\n"
"    background-color: #"
                        "1e1e2f;\n"
"    color: white;\n"
"}\n"
"\n"
"QCalendarWidget QWidget#qt_calendar_navigationbar {\n"
"    background-color: #173b6c;\n"
"}\n"
"\n"
"QCalendarWidget QTableView {\n"
"    alternate-background-color: #1a1a2b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item {\n"
"    padding: 5px;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:hover {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"QCalendarWidget QTableView:item:selected {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"}"));
        Updatedates = new QPushButton(groupBox_2);
        Updatedates->setObjectName("Updatedates");
        Updatedates->setGeometry(QRect(810, 50, 171, 41));
        Updatedates->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 14px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));

        verticalLayout->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(layoutWidget);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 6px;\n"
"\n"
"    margin-top: 12px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"\n"
"    left: 15px;\n"
"\n"
"    padding: 0 5px;\n"
"\n"
"    color: #f1c40f;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        label_10 = new QLabel(groupBox_3);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 40, 141, 20));
        taletid = new QSpinBox(groupBox_3);
        taletid->setObjectName("taletid");
        taletid->setGeometry(QRect(150, 30, 101, 42));
        taletid->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #d1ac45;\n"
"    border-radius: 6px;\n"
"    padding: 6px 35px 6px 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QSpinBox:hover {\n"
"    border: 1px solid #e0bb55;\n"
"}"));
        taletid->setMinimum(1);
        pushButton_2 = new QPushButton(groupBox_3);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(280, 30, 231, 41));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #e74c3c;\n"
"    color: white;\n"
"    border-radius: 6px;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    padding: 8px 20px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #c0392b;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #a93226;\n"
"}"));

        verticalLayout->addWidget(groupBox_3);

        tabWidget->addTab(tab, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        label = new QLabel(tab_3);
        label->setObjectName("label");
        label->setGeometry(QRect(50, 35, 101, 31));
        label->setStyleSheet(QString::fromUtf8("QLabel#label{\n"
"color:#ffcf40;\n"
"font-size:16px;\n"
"}"));
        reviews_table = new QTableWidget(tab_3);
        if (reviews_table->columnCount() < 5)
            reviews_table->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        reviews_table->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        reviews_table->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        reviews_table->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        reviews_table->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QFont font;
        font.setPointSize(9);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        __qtablewidgetitem4->setFont(font);
        reviews_table->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        reviews_table->setObjectName("reviews_table");
        reviews_table->setGeometry(QRect(30, 90, 1121, 331));
        reviews_table->setStyleSheet(QString::fromUtf8("\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: wh"
                        "ite;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}\n"
"/* === Main Tab Background === */\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"/* === ComboBox (Filter) === */\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;"
                        "\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"/* === Button (Load) === */\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"/* === Table === */\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: white;\n"
"}\n"
"\n"
"/* Table Header */\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* Table Cells */\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"/* Selected Row */\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
""
                        "}\n"
"\n"
"/* Scrollbars (optional nice look) */\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}"));
        reviews_table->setRowCount(0);
        reviews_table->setColumnCount(5);
        reviews_table->horizontalHeader()->setDefaultSectionSize(180);
        review_filter_combo = new QComboBox(tab_3);
        review_filter_combo->addItem(QString());
        review_filter_combo->addItem(QString());
        review_filter_combo->addItem(QString());
        review_filter_combo->setObjectName("review_filter_combo");
        review_filter_combo->setGeometry(QRect(130, 30, 261, 41));
        review_filter_combo->setStyleSheet(QString::fromUtf8("QComboBox {\n"
"    background-color: #0f121d;\n"
"    color: white;\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 4px;\n"
"    padding: 2px 10px;\n"
"}"));
        reviewbtn = new QPushButton(tab_3);
        reviewbtn->setObjectName("reviewbtn");
        reviewbtn->setGeometry(QRect(440, 35, 101, 31));
        QFont font1;
        font1.setWeight(QFont::DemiBold);
        reviewbtn->setFont(font1);
        reviewbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 16px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));
        tabWidget->addTab(tab_3, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        wel_label_2 = new QLabel(tab_2);
        wel_label_2->setObjectName("wel_label_2");
        wel_label_2->setGeometry(QRect(50, 30, 331, 41));
        wel_label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"color:#ffcf40;\n"
"font-size:20px;\n"
"}"));
        customer_table = new QTableWidget(tab_2);
        if (customer_table->columnCount() < 6)
            customer_table->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        customer_table->setHorizontalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        customer_table->setHorizontalHeaderItem(1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        customer_table->setHorizontalHeaderItem(2, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        customer_table->setHorizontalHeaderItem(3, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        __qtablewidgetitem9->setFont(font);
        customer_table->setHorizontalHeaderItem(4, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        customer_table->setHorizontalHeaderItem(5, __qtablewidgetitem10);
        customer_table->setObjectName("customer_table");
        customer_table->setGeometry(QRect(10, 90, 1121, 331));
        customer_table->setStyleSheet(QString::fromUtf8("\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: wh"
                        "ite;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}\n"
"/* === Main Tab Background === */\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"/* === ComboBox (Filter) === */\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;"
                        "\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"/* === Button (Load) === */\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"/* === Table === */\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: white;\n"
"}\n"
"\n"
"/* Table Header */\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* Table Cells */\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"/* Selected Row */\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
""
                        "}\n"
"\n"
"/* Scrollbars (optional nice look) */\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}"));
        customer_table->setRowCount(0);
        customer_table->setColumnCount(6);
        customer_table->horizontalHeader()->setDefaultSectionSize(180);
        Refreshbtn = new QPushButton(tab_2);
        Refreshbtn->setObjectName("Refreshbtn");
        Refreshbtn->setGeometry(QRect(890, 30, 171, 41));
        Refreshbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 14px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));
        tabWidget->addTab(tab_2, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        rooms_table = new QTableWidget(tab_4);
        if (rooms_table->columnCount() < 4)
            rooms_table->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        rooms_table->setHorizontalHeaderItem(0, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        rooms_table->setHorizontalHeaderItem(1, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        rooms_table->setHorizontalHeaderItem(2, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        rooms_table->setHorizontalHeaderItem(3, __qtablewidgetitem14);
        rooms_table->setObjectName("rooms_table");
        rooms_table->setGeometry(QRect(40, 90, 1091, 341));
        rooms_table->setStyleSheet(QString::fromUtf8("\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: wh"
                        "ite;\n"
"}\n"
"\n"
"\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
"}\n"
"\n"
"\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}\n"
"/* === Main Tab Background === */\n"
"QWidget {\n"
"    background-color: #171735;\n"
"    color: white;\n"
"    font-family: Segoe UI;\n"
"}\n"
"\n"
"/* === ComboBox (Filter) === */\n"
"QComboBox {\n"
"    background-color: #0f1b3d;\n"
"    border: 1px solid #3d57a6;\n"
"    border-radius: 6px;\n"
"    padding: 6px 30px 6px 10px;\n"
"    color: white;\n"
"}\n"
"\n"
"QComboBox::drop-down {\n"
"    border: none;\n"
"    width: 25px;\n"
"}\n"
"\n"
"QComboBox::down-arrow {\n"
"    image: none;"
                        "\n"
"    border-left: 5px solid transparent;\n"
"    border-right: 5px solid transparent;\n"
"    border-top: 6px solid white;\n"
"}\n"
"\n"
"/* === Button (Load) === */\n"
"QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}\n"
"\n"
"/* === Table === */\n"
"QTableWidget {\n"
"    background-color: #1e1e2f;\n"
"    border: 1px solid #2c2c3c;\n"
"    gridline-color: #2c2c3c;\n"
"    color: white;\n"
"}\n"
"\n"
"/* Table Header */\n"
"QHeaderView::section {\n"
"    background-color: #173b6c;\n"
"    color: #d1ac45;\n"
"    padding: 6px;\n"
"    border: none;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* Table Cells */\n"
"QTableWidget::item {\n"
"    padding: 6px;\n"
"}\n"
"\n"
"/* Selected Row */\n"
"QTableWidget::item:selected {\n"
"    background-color: #244a9b;\n"
""
                        "}\n"
"\n"
"/* Scrollbars (optional nice look) */\n"
"QScrollBar:vertical {\n"
"    background: #1e1e2f;\n"
"    width: 10px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3d57a6;\n"
"    border-radius: 5px;\n"
"}"));
        pushButton_3 = new QPushButton(tab_4);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(959, 30, 141, 31));
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1c1f3a;\n"
"    color: #f5c542;\n"
"    border: 2px solid #f5c542;\n"
"    border-radius: 10px;\n"
"    padding: 6px 16px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #25295a;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141733;\n"
"    padding-left: 18px;\n"
"    padding-top: 8px;\n"
"}\n"
"\n"
"QPushButton:disabled {\n"
"    background-color: #2a2a2a;\n"
"    color: #888;\n"
"    border: 2px solid #555;\n"
"}"));
        label_2 = new QLabel(tab_4);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(90, 30, 191, 20));
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"color:#ffcf40;\n"
"font-size:16px;\n"
"}"));
        tabWidget->addTab(tab_4, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName("tab_5");
        groupBox_4 = new QGroupBox(tab_5);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(0, 10, 1099, 211));
        groupBox_4->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 6px;\n"
"\n"
"    margin-top: 12px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"\n"
"    left: 15px;\n"
"\n"
"    padding: 0 5px;\n"
"\n"
"    color: #f1c40f;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        addadmin = new QPushButton(groupBox_4);
        addadmin->setObjectName("addadmin");
        addadmin->setGeometry(QRect(840, 90, 171, 41));
        addadmin->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 14px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));
        layoutWidget1 = new QWidget(groupBox_4);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(10, 30, 571, 161));
        verticalLayout_2 = new QVBoxLayout(layoutWidget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_21 = new QLabel(layoutWidget1);
        label_21->setObjectName("label_21");

        verticalLayout_2->addWidget(label_21);

        username = new QLineEdit(layoutWidget1);
        username->setObjectName("username");

        verticalLayout_2->addWidget(username);

        label_11 = new QLabel(layoutWidget1);
        label_11->setObjectName("label_11");

        verticalLayout_2->addWidget(label_11);

        password = new QLineEdit(layoutWidget1);
        password->setObjectName("password");

        verticalLayout_2->addWidget(password);

        groupBox_5 = new QGroupBox(tab_5);
        groupBox_5->setObjectName("groupBox_5");
        groupBox_5->setGeometry(QRect(0, 221, 1099, 211));
        groupBox_5->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 6px;\n"
"\n"
"    margin-top: 12px;\n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"\n"
"    left: 15px;\n"
"\n"
"    padding: 0 5px;\n"
"\n"
"    color: #f1c40f;\n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        Editadmin = new QPushButton(groupBox_5);
        Editadmin->setObjectName("Editadmin");
        Editadmin->setGeometry(QRect(840, 90, 171, 41));
        Editadmin->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #d1ac45;\n"
"    color: #0f1b3d;\n"
"    border: none;\n"
"    border-radius: 8px;\n"
"    padding: 8px 24px;\n"
"    font-size: 14px;\n"
"    font-weight: 600;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #e0bb55;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #b89538;\n"
"}"));
        layoutWidget_2 = new QWidget(groupBox_5);
        layoutWidget_2->setObjectName("layoutWidget_2");
        layoutWidget_2->setGeometry(QRect(10, 30, 571, 161));
        verticalLayout_3 = new QVBoxLayout(layoutWidget_2);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        label_12 = new QLabel(layoutWidget_2);
        label_12->setObjectName("label_12");

        verticalLayout_3->addWidget(label_12);

        nusername = new QLineEdit(layoutWidget_2);
        nusername->setObjectName("nusername");

        verticalLayout_3->addWidget(nusername);

        label_13 = new QLabel(layoutWidget_2);
        label_13->setObjectName("label_13");

        verticalLayout_3->addWidget(label_13);

        npassword = new QLineEdit(layoutWidget_2);
        npassword->setObjectName("npassword");

        verticalLayout_3->addWidget(npassword);

        adminid = new QSpinBox(groupBox_5);
        adminid->setObjectName("adminid");
        adminid->setGeometry(QRect(600, 70, 131, 42));
        adminid->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
"    background-color: #16264d;\n"
"    color: white;\n"
"    border: 1px solid #d1ac45;\n"
"    border-radius: 6px;\n"
"    padding: 6px 35px 6px 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QSpinBox:hover {\n"
"    border: 1px solid #e0bb55;\n"
"}"));
        adminid->setMinimum(2);
        adminid->setMaximum(510);
        label_14 = new QLabel(groupBox_5);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(600, 30, 101, 31));
        tabWidget->addTab(tab_5, QString());

        retranslateUi(adminui);

        tabWidget->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(adminui);
    } // setupUi

    void retranslateUi(QDialog *adminui)
    {
        adminui->setWindowTitle(QCoreApplication::translate("adminui", "Dialog", nullptr));
        statuslabel->setText(QCoreApplication::translate("adminui", "status g", nullptr));
        wel_label->setText(QCoreApplication::translate("adminui", "Welcome", nullptr));
        logoutbtn->setText(QCoreApplication::translate("adminui", "Logout", nullptr));
        groupBox->setTitle(QCoreApplication::translate("adminui", "Add Reservation", nullptr));
        label_3->setText(QCoreApplication::translate("adminui", "CUSTOMER ID", nullptr));
        label_4->setText(QCoreApplication::translate("adminui", "ROOM NUMBER", nullptr));
        checkin->setDisplayFormat(QCoreApplication::translate("adminui", "d/M/yyyy", nullptr));
        label_5->setText(QCoreApplication::translate("adminui", "CHECK-IN", nullptr));
        label_6->setText(QCoreApplication::translate("adminui", "CHECK-OUT", nullptr));
        checkout->setDisplayFormat(QCoreApplication::translate("adminui", "d/M/yyyy", nullptr));
        addRes->setText(QCoreApplication::translate("adminui", "Add Reservaton", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("adminui", "Edit Reservation Dates", nullptr));
        label_7->setText(QCoreApplication::translate("adminui", "CUSTOMER ID", nullptr));
        label_8->setText(QCoreApplication::translate("adminui", "NEW CHECK-IN", nullptr));
        ncheckin->setDisplayFormat(QCoreApplication::translate("adminui", "d/M/yyyy", nullptr));
        label_9->setText(QCoreApplication::translate("adminui", "NEW CHECK-OUT", nullptr));
        ncheckout->setDisplayFormat(QCoreApplication::translate("adminui", "d/M/yyyy", nullptr));
        Updatedates->setText(QCoreApplication::translate("adminui", "Update Dates", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("adminui", "Cancel Customer Reservation", nullptr));
        label_10->setText(QCoreApplication::translate("adminui", "CUSTOMER ID", nullptr));
        pushButton_2->setText(QCoreApplication::translate("adminui", "Cancel Reservation", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab), QCoreApplication::translate("adminui", "Resrvations  ", nullptr));
        label->setText(QCoreApplication::translate("adminui", "Filter :", nullptr));
        QTableWidgetItem *___qtablewidgetitem = reviews_table->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("adminui", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = reviews_table->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("adminui", "Room", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = reviews_table->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("adminui", "Date", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = reviews_table->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("adminui", "Seen", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = reviews_table->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("adminui", "Reviews", nullptr));
        review_filter_combo->setItemText(0, QCoreApplication::translate("adminui", "All Reviews", nullptr));
        review_filter_combo->setItemText(1, QCoreApplication::translate("adminui", "Unseen Reviews", nullptr));
        review_filter_combo->setItemText(2, QCoreApplication::translate("adminui", "Seen Reviews", nullptr));

        review_filter_combo->setCurrentText(QCoreApplication::translate("adminui", "All Reviews", nullptr));
        reviewbtn->setText(QCoreApplication::translate("adminui", "Load", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("adminui", "Reviews", nullptr));
        wel_label_2->setText(QCoreApplication::translate("adminui", "All Registered Customer", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = customer_table->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("adminui", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = customer_table->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("adminui", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = customer_table->horizontalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("adminui", "Email", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = customer_table->horizontalHeaderItem(3);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("adminui", "Username", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = customer_table->horizontalHeaderItem(4);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("adminui", "Room", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = customer_table->horizontalHeaderItem(5);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("adminui", "Check in / Check out", nullptr));
        Refreshbtn->setText(QCoreApplication::translate("adminui", "Refresh", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("adminui", "Customers", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = rooms_table->horizontalHeaderItem(0);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("adminui", "Room Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = rooms_table->horizontalHeaderItem(1);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("adminui", "Floor", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = rooms_table->horizontalHeaderItem(2);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("adminui", "Status", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = rooms_table->horizontalHeaderItem(3);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("adminui", "Booked By(Customer ID)", nullptr));
        pushButton_3->setText(QCoreApplication::translate("adminui", "Refresh", nullptr));
        label_2->setText(QCoreApplication::translate("adminui", "All Room Status", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("adminui", "Rooms", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("adminui", "Add Admin", nullptr));
        addadmin->setText(QCoreApplication::translate("adminui", "Add Account", nullptr));
        label_21->setText(QCoreApplication::translate("adminui", "Username", nullptr));
        username->setPlaceholderText(QCoreApplication::translate("adminui", "Admin username", nullptr));
        label_11->setText(QCoreApplication::translate("adminui", "Password (miniumum 6 characters)", nullptr));
        password->setPlaceholderText(QCoreApplication::translate("adminui", "Admin password", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("adminui", "Edit Admin Account", nullptr));
        Editadmin->setText(QCoreApplication::translate("adminui", "Edit Account", nullptr));
        label_12->setText(QCoreApplication::translate("adminui", "Username", nullptr));
        nusername->setPlaceholderText(QCoreApplication::translate("adminui", "Admin username", nullptr));
        label_13->setText(QCoreApplication::translate("adminui", "Password (miniumum 6 characters)", nullptr));
        npassword->setPlaceholderText(QCoreApplication::translate("adminui", "Admin password", nullptr));
        label_14->setText(QCoreApplication::translate("adminui", "Admin ID", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("adminui", "Edit/Add Admin", nullptr));
    } // retranslateUi

};

namespace Ui {
    class adminui: public Ui_adminui {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINUI_H
