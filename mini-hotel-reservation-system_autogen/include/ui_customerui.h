/********************************************************************************
** Form generated from reading UI file 'customerui.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CUSTOMERUI_H
#define UI_CUSTOMERUI_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPlainTextEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_customerUI
{
public:
    QLabel *wel_label;
    QFrame *line;
    QTabWidget *tabWidget;
    QWidget *Room;
    QGroupBox *groupBox_2;
    QLabel *label_9;
    QLabel *label_10;
    QLabel *label_11;
    QSpinBox *floorspinbox;
    QDateEdit *checkin;
    QDateEdit *checkout;
    QPushButton *searchbtn;
    QTableWidget *roomtable;
    QWidget *reserve;
    QGroupBox *groupBox_3;
    QSpinBox *roomnum;
    QLabel *label_13;
    QDateEdit *checkin_2;
    QLabel *label_14;
    QLabel *label_15;
    QDateEdit *checkout_2;
    QPushButton *addRes;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_12;
    QLineEdit *creditcard_input;
    QGroupBox *groupBox_4;
    QPushButton *cancelres;
    QLabel *label_16;
    QWidget *bookings;
    QGroupBox *groupBox;
    QWidget *layoutWidget1;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_8;
    QLabel *label_6;
    QLabel *label_7;
    QWidget *layoutWidget2;
    QVBoxLayout *verticalLayout_3;
    QLabel *booking_label;
    QLabel *checkin_lab;
    QLabel *checkout_lab;
    QPushButton *pushButton;
    QWidget *review;
    QGroupBox *groupBox_5;
    QLabel *label_17;
    QSpinBox *roomnum_review;
    QLabel *label_18;
    QPlainTextEdit *review_text;
    QPushButton *submitbtn;
    QWidget *Edit;
    QLabel *label_5;
    QPushButton *deletebtn;
    QPushButton *savechange;
    QWidget *layoutWidget3;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    QLineEdit *newname;
    QLabel *label_2;
    QLineEdit *newemail;
    QLabel *label_3;
    QLineEdit *newpass;
    QLabel *label_4;
    QLineEdit *newcard;
    QLabel *statuslabel;
    QPushButton *logoutbtn;

    void setupUi(QDialog *customerUI)
    {
        if (customerUI->objectName().isEmpty())
            customerUI->setObjectName("customerUI");
        customerUI->resize(1200, 600);
        customerUI->setStyleSheet(QString::fromUtf8("QDialog {\n"
"    background-color: #0f121d;\n"
"}\n"
"\n"
"QLabel {\n"
"color:#a3a3a3;\n"
" font-weight: bold;\n"
"font-size:17px;\n"
"}\n"
"QLabel#wel_label{\n"
"color:#ffcf40;\n"
"font-size:30px;\n"
"}\n"
"QLabel#Ladmin{\n"
"color:#ffcf40;\n"
"font-size:30px;\n"
"}\n"
"QMessageBox {\n"
"    background-color: #0f121d;\n"
"}\n"
"QMessageBox QLabel {\n"
"    color: #f1c40f;\n"
"    font-size: 14px;\n"
"}\n"
"QMessageBox QPushButton {\n"
"    background-color: #f1c40f;\n"
"    color: #1a1e2e;\n"
"    border-radius: 6px;\n"
"    padding: 6px 20px;\n"
"    font-weight: bold;\n"
"}\n"
"QMessageBox QPushButton:hover {\n"
"    background-color: #ffbf00;\n"
"}\n"
"QMessageBox QPushButton:pressed {\n"
"    background-color: #bf9b30;\n"
"}"));
        wel_label = new QLabel(customerUI);
        wel_label->setObjectName("wel_label");
        wel_label->setGeometry(QRect(10, 0, 511, 41));
        wel_label->setStyleSheet(QString::fromUtf8("QLabel#wel_label{\n"
"color:#ffcf40;\n"
"font-size:25px;\n"
"}"));
        line = new QFrame(customerUI);
        line->setObjectName("line");
        line->setGeometry(QRect(10, 50, 1151, 2));
        line->setMaximumSize(QSize(16777215, 2));
        line->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #bababa;\n"
"    max-height: 2px;          \n"
"    border: none;           \n"
"}"));
        line->setFrameShape(QFrame::Shape::HLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        tabWidget = new QTabWidget(customerUI);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(20, 70, 1151, 501));
        QSizePolicy sizePolicy(QSizePolicy::Policy::Expanding, QSizePolicy::Policy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(tabWidget->sizePolicy().hasHeightForWidth());
        tabWidget->setSizePolicy(sizePolicy);
        QFont font;
        font.setPointSize(9);
        font.setBold(true);
        tabWidget->setFont(font);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabWidget::pane {\n"
"    background-color: #1a1e2e;\n"
"    border: 2px solid #bababa;;\n"
"    border-radius: 6px;\n"
"}\n"
"QTabBar::tab {\n"
"    padding: 12px 60px;\n"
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
        tabWidget->setElideMode(Qt::TextElideMode::ElideLeft);
        Room = new QWidget();
        Room->setObjectName("Room");
        QSizePolicy sizePolicy1(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(Room->sizePolicy().hasHeightForWidth());
        Room->setSizePolicy(sizePolicy1);
        groupBox_2 = new QGroupBox(Room);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(20, 20, 1051, 131));
        QFont font1;
        font1.setPointSize(11);
        groupBox_2->setFont(font1);
        groupBox_2->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563; \n"
"    border-radius: 6px;\n"
"    \n"
"    margin-top: 12px; \n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    \n"
"    left: 15px; \n"
"    \n"
"    padding: 0 5px; \n"
"    \n"
"    color: #f1c40f; \n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        label_9 = new QLabel(groupBox_2);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(40, 30, 81, 20));
        label_10 = new QLabel(groupBox_2);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(310, 30, 131, 20));
        label_11 = new QLabel(groupBox_2);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(570, 30, 151, 20));
        floorspinbox = new QSpinBox(groupBox_2);
        floorspinbox->setObjectName("floorspinbox");
        floorspinbox->setGeometry(QRect(30, 60, 141, 42));
        floorspinbox->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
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
        floorspinbox->setMinimum(1);
        floorspinbox->setMaximum(5);
        checkin = new QDateEdit(groupBox_2);
        checkin->setObjectName("checkin");
        checkin->setGeometry(QRect(290, 60, 161, 42));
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
        checkout = new QDateEdit(groupBox_2);
        checkout->setObjectName("checkout");
        checkout->setGeometry(QRect(550, 60, 161, 42));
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
        searchbtn = new QPushButton(groupBox_2);
        searchbtn->setObjectName("searchbtn");
        searchbtn->setGeometry(QRect(750, 50, 251, 51));
        searchbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1a1e2e; \n"
"    color: #f1c40f; \n"
"    border: 2px solid #f1c40f; \n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 17px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #121520; \n"
"}"));
        roomtable = new QTableWidget(Room);
        if (roomtable->columnCount() < 2)
            roomtable->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        roomtable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        roomtable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        roomtable->setObjectName("roomtable");
        roomtable->setGeometry(QRect(10, 160, 1101, 281));
        roomtable->setStyleSheet(QString::fromUtf8("/* The main table area */\n"
"QTableWidget {\n"
"    background-color: #161a27;\n"
"    gridline-color: #2a324a; /* Subtle grid lines */\n"
"    color: white;\n"
"    font-size: 14px;\n"
"    border: 1px solid #3f4563;\n"
"    border-radius: 4px;\n"
"    outline: none; /* Removes the dotted line when clicking a cell */\n"
"}\n"
"\n"
"/* Individual cells */\n"
"QTableWidget::item {\n"
"    padding: 10px;\n"
"}\n"
"\n"
"/* Color when you click a row */\n"
"QTableWidget::item:selected {\n"
"    background-color: #2a324a;\n"
"    color: #f1c40f; \n"
"}\n"
"\n"
"/* The Top Header Bar */\n"
"QHeaderView::section {\n"
"    background-color: #1c315e; /* The dark blue from your image */\n"
"    color: #f1c40f;           /* Your signature gold */\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"    border: none;\n"
"    border-right: 1px solid #2a324a; /* Small divider between columns */\n"
"}\n"
"\n"
"/* Styling the Scrollbar to be thin and dark */\n"
"QScrollBar:vertical {\n"
"    border: none;\n"
"    background:"
                        " #0f121d;\n"
"    width: 10px;\n"
"    margin: 0px;\n"
"}\n"
"\n"
"QScrollBar::handle:vertical {\n"
"    background: #3f4563;\n"
"    min-height: 20px;\n"
"    border-radius: 5px;\n"
"}\n"
"\n"
"QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical {\n"
"    height: 0px; /* Hides the arrows at top/bottom for a cleaner look */\n"
"}"));
        roomtable->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        roomtable->horizontalHeader()->setMinimumSectionSize(40);
        roomtable->horizontalHeader()->setDefaultSectionSize(550);
        roomtable->verticalHeader()->setVisible(false);
        roomtable->verticalHeader()->setStretchLastSection(false);
        tabWidget->addTab(Room, QString());
        reserve = new QWidget();
        reserve->setObjectName("reserve");
        sizePolicy1.setHeightForWidth(reserve->sizePolicy().hasHeightForWidth());
        reserve->setSizePolicy(sizePolicy1);
        groupBox_3 = new QGroupBox(reserve);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(70, 20, 1001, 251));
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
        roomnum = new QSpinBox(groupBox_3);
        roomnum->setObjectName("roomnum");
        roomnum->setGeometry(QRect(20, 70, 131, 42));
        QFont font2;
        roomnum->setFont(font2);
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
        label_13 = new QLabel(groupBox_3);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(20, 30, 141, 20));
        checkin_2 = new QDateEdit(groupBox_3);
        checkin_2->setObjectName("checkin_2");
        checkin_2->setGeometry(QRect(240, 70, 141, 42));
        checkin_2->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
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
        label_14 = new QLabel(groupBox_3);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(240, 30, 161, 21));
        label_15 = new QLabel(groupBox_3);
        label_15->setObjectName("label_15");
        label_15->setGeometry(QRect(500, 30, 161, 21));
        checkout_2 = new QDateEdit(groupBox_3);
        checkout_2->setObjectName("checkout_2");
        checkout_2->setGeometry(QRect(500, 70, 141, 42));
        checkout_2->setStyleSheet(QString::fromUtf8("QDateEdit {\n"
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
        addRes = new QPushButton(groupBox_3);
        addRes->setObjectName("addRes");
        addRes->setGeometry(QRect(750, 115, 191, 41));
        addRes->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1a1e2e; \n"
"    color: #f1c40f; \n"
"    border: 2px solid #f1c40f; \n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 17px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #121520; \n"
"}"));
        layoutWidget = new QWidget(groupBox_3);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 160, 631, 71));
        verticalLayout_4 = new QVBoxLayout(layoutWidget);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_12 = new QLabel(layoutWidget);
        label_12->setObjectName("label_12");

        verticalLayout_4->addWidget(label_12);

        creditcard_input = new QLineEdit(layoutWidget);
        creditcard_input->setObjectName("creditcard_input");
        creditcard_input->setMaximumSize(QSize(16777215, 40));
        QFont font3;
        font3.setBold(false);
        creditcard_input->setFont(font3);

        verticalLayout_4->addWidget(creditcard_input);

        groupBox_4 = new QGroupBox(reserve);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(70, 310, 990, 101));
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
        cancelres = new QPushButton(groupBox_4);
        cancelres->setObjectName("cancelres");
        cancelres->setGeometry(QRect(10, 56, 971, 35));
        cancelres->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        label_16 = new QLabel(groupBox_4);
        label_16->setObjectName("label_16");
        label_16->setGeometry(QRect(20, 21, 411, 31));
        label_16->setStyleSheet(QString::fromUtf8("QLabel {\n"
"color:#a3a3a3;\n"
"font-size:20px;\n"
"}"));
        tabWidget->addTab(reserve, QString());
        bookings = new QWidget();
        bookings->setObjectName("bookings");
        sizePolicy1.setHeightForWidth(bookings->sizePolicy().hasHeightForWidth());
        bookings->setSizePolicy(sizePolicy1);
        groupBox = new QGroupBox(bookings);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(110, 50, 651, 211));
        groupBox->setFont(font1);
        groupBox->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563; \n"
"    border-radius: 6px;\n"
"    \n"
"    margin-top: 12px; \n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    \n"
"    left: 15px; \n"
"    \n"
"    padding: 0 5px; \n"
"    \n"
"    color: #f1c40f; \n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        layoutWidget1 = new QWidget(groupBox);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(30, 60, 151, 121));
        verticalLayout_2 = new QVBoxLayout(layoutWidget1);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_8 = new QLabel(layoutWidget1);
        label_8->setObjectName("label_8");
        label_8->setStyleSheet(QString::fromUtf8("QLabel#label_8{\n"
"color:#ffcf40;\n"
"font-size:17px;\n"
"}"));

        verticalLayout_2->addWidget(label_8);

        label_6 = new QLabel(layoutWidget1);
        label_6->setObjectName("label_6");
        label_6->setStyleSheet(QString::fromUtf8("QLabel#label_6{\n"
"color:#ffcf40;\n"
"font-size:17px;\n"
"}\n"
""));

        verticalLayout_2->addWidget(label_6);

        label_7 = new QLabel(layoutWidget1);
        label_7->setObjectName("label_7");
        label_7->setStyleSheet(QString::fromUtf8("QLabel#label_7{\n"
"color:#ffcf40;\n"
"font-size:17px;\n"
"}"));

        verticalLayout_2->addWidget(label_7);

        layoutWidget2 = new QWidget(groupBox);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(200, 60, 161, 121));
        verticalLayout_3 = new QVBoxLayout(layoutWidget2);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        booking_label = new QLabel(layoutWidget2);
        booking_label->setObjectName("booking_label");

        verticalLayout_3->addWidget(booking_label);

        checkin_lab = new QLabel(layoutWidget2);
        checkin_lab->setObjectName("checkin_lab");

        verticalLayout_3->addWidget(checkin_lab);

        checkout_lab = new QLabel(layoutWidget2);
        checkout_lab->setObjectName("checkout_lab");

        verticalLayout_3->addWidget(checkout_lab);

        pushButton = new QPushButton(bookings);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(170, 280, 151, 41));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1a1e2e; \n"
"    color: #f1c40f; \n"
"    border: 2px solid #f1c40f; \n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 18px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #121520; \n"
"}"));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::AddressBookNew));
        tabWidget->addTab(bookings, icon, QString());
        review = new QWidget();
        review->setObjectName("review");
        QSizePolicy sizePolicy2(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::MinimumExpanding);
        sizePolicy2.setHorizontalStretch(150);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(review->sizePolicy().hasHeightForWidth());
        review->setSizePolicy(sizePolicy2);
        groupBox_5 = new QGroupBox(review);
        groupBox_5->setObjectName("groupBox_5");
        groupBox_5->setGeometry(QRect(40, 13, 971, 411));
        groupBox_5->setFont(font1);
        groupBox_5->setStyleSheet(QString::fromUtf8("QGroupBox {\n"
"    border: 1px solid #3f4563; \n"
"    border-radius: 6px;\n"
"    \n"
"    margin-top: 12px; \n"
"}\n"
"\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    subcontrol-position: top left;\n"
"    \n"
"    left: 15px; \n"
"    \n"
"    padding: 0 5px; \n"
"    \n"
"    color: #f1c40f; \n"
"    font-weight: bold;\n"
"    font-size: 14px;\n"
"}"));
        label_17 = new QLabel(groupBox_5);
        label_17->setObjectName("label_17");
        label_17->setGeometry(QRect(30, 40, 221, 31));
        QFont font4;
        font4.setBold(true);
        label_17->setFont(font4);
        roomnum_review = new QSpinBox(groupBox_5);
        roomnum_review->setObjectName("roomnum_review");
        roomnum_review->setGeometry(QRect(270, 35, 131, 42));
        roomnum_review->setFont(font2);
        roomnum_review->setStyleSheet(QString::fromUtf8("QSpinBox {\n"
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
        roomnum_review->setMinimum(101);
        roomnum_review->setMaximum(510);
        label_18 = new QLabel(groupBox_5);
        label_18->setObjectName("label_18");
        label_18->setGeometry(QRect(30, 90, 201, 31));
        label_18->setFont(font4);
        review_text = new QPlainTextEdit(groupBox_5);
        review_text->setObjectName("review_text");
        review_text->setGeometry(QRect(10, 130, 931, 211));
        review_text->setStyleSheet(QString::fromUtf8("QPlainTextEdit {\n"
"    background-color: #1e1e1e;   \n"
"    color: #dcdcdc;              \n"
"    border: 1px solid #333333;   \n"
"    border-radius: 4px;\n"
"    padding: 10px;\n"
"    font-size: 14px;\n"
"}\n"
"\n"
"QPlainTextEdit:focus {\n"
"    border: 1px solid #ffcc00;   \n"
"    background-color: #252525;  \n"
"}"));
        submitbtn = new QPushButton(groupBox_5);
        submitbtn->setObjectName("submitbtn");
        submitbtn->setGeometry(QRect(10, 350, 931, 51));
        submitbtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #1a1e2e; \n"
"    color: #f1c40f; \n"
"    border: 2px solid #f1c40f; \n"
"    border-radius: 8px; \n"
"    font-weight: bold;\n"
"    font-size: 17px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #2c314a; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #121520; \n"
"}"));
        tabWidget->addTab(review, QString());
        Edit = new QWidget();
        Edit->setObjectName("Edit");
        sizePolicy1.setHeightForWidth(Edit->sizePolicy().hasHeightForWidth());
        Edit->setSizePolicy(sizePolicy1);
        label_5 = new QLabel(Edit);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(10, 10, 631, 31));
        label_5->setStyleSheet(QString::fromUtf8("QLabel{\n"
"color:#ffbf3b;\n"
"font-size:20px;\n"
"}"));
        deletebtn = new QPushButton(Edit);
        deletebtn->setObjectName("deletebtn");
        deletebtn->setGeometry(QRect(940, 390, 201, 41));
        deletebtn->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        savechange = new QPushButton(Edit);
        savechange->setObjectName("savechange");
        savechange->setGeometry(QRect(250, 380, 231, 51));
        savechange->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        layoutWidget3 = new QWidget(Edit);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(10, 60, 861, 291));
        verticalLayout = new QVBoxLayout(layoutWidget3);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget3);
        label->setObjectName("label");

        verticalLayout->addWidget(label);

        newname = new QLineEdit(layoutWidget3);
        newname->setObjectName("newname");
        newname->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(newname);

        label_2 = new QLabel(layoutWidget3);
        label_2->setObjectName("label_2");

        verticalLayout->addWidget(label_2);

        newemail = new QLineEdit(layoutWidget3);
        newemail->setObjectName("newemail");
        newemail->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(newemail);

        label_3 = new QLabel(layoutWidget3);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        newpass = new QLineEdit(layoutWidget3);
        newpass->setObjectName("newpass");
        newpass->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(newpass);

        label_4 = new QLabel(layoutWidget3);
        label_4->setObjectName("label_4");

        verticalLayout->addWidget(label_4);

        newcard = new QLineEdit(layoutWidget3);
        newcard->setObjectName("newcard");
        newcard->setMaximumSize(QSize(16777215, 40));

        verticalLayout->addWidget(newcard);

        QIcon icon1(QIcon::fromTheme(QIcon::ThemeIcon::EditFind));
        tabWidget->addTab(Edit, icon1, QString());
        statuslabel = new QLabel(customerUI);
        statuslabel->setObjectName("statuslabel");
        statuslabel->setGeometry(QRect(10, 570, 631, 31));
        logoutbtn = new QPushButton(customerUI);
        logoutbtn->setObjectName("logoutbtn");
        logoutbtn->setGeometry(QRect(1060, 0, 101, 41));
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

        retranslateUi(customerUI);

        tabWidget->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(customerUI);
    } // setupUi

    void retranslateUi(QDialog *customerUI)
    {
        customerUI->setWindowTitle(QCoreApplication::translate("customerUI", "Dialog", nullptr));
        wel_label->setText(QCoreApplication::translate("customerUI", "Welcome", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("customerUI", "Search Criteria", nullptr));
        label_9->setText(QCoreApplication::translate("customerUI", "Floor", nullptr));
        label_10->setText(QCoreApplication::translate("customerUI", "Check in ", nullptr));
        label_11->setText(QCoreApplication::translate("customerUI", "Check out", nullptr));
        checkin->setDisplayFormat(QCoreApplication::translate("customerUI", "d/M/yyyy", nullptr));
        checkout->setDisplayFormat(QCoreApplication::translate("customerUI", "d/M/yyyy", nullptr));
        searchbtn->setText(QCoreApplication::translate("customerUI", "Search Available Room", nullptr));
        QTableWidgetItem *___qtablewidgetitem = roomtable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("customerUI", "Room Number", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = roomtable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("customerUI", "Floor", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(Room), QCoreApplication::translate("customerUI", "Room Availability", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("customerUI", "Add Reservation", nullptr));
        label_13->setText(QCoreApplication::translate("customerUI", "ROOM NUMBER", nullptr));
        checkin_2->setDisplayFormat(QCoreApplication::translate("customerUI", "d/M/yyyy", nullptr));
        label_14->setText(QCoreApplication::translate("customerUI", "CHECK-IN", nullptr));
        label_15->setText(QCoreApplication::translate("customerUI", "CHECK-OUT", nullptr));
        checkout_2->setDisplayFormat(QCoreApplication::translate("customerUI", "d/M/yyyy", nullptr));
        addRes->setText(QCoreApplication::translate("customerUI", "Add Reservaton", nullptr));
        label_12->setText(QCoreApplication::translate("customerUI", "Credit Card (optional if using same card or paying cash)", nullptr));
        creditcard_input->setPlaceholderText(QCoreApplication::translate("customerUI", "e.g : 41111111111111", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("customerUI", "Cancel Reservation", nullptr));
        cancelres->setText(QCoreApplication::translate("customerUI", "Cancel Reservation", nullptr));
        label_16->setText(QCoreApplication::translate("customerUI", "This will free your currently booked room", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(reserve), QCoreApplication::translate("customerUI", "Reserve / Cancel", nullptr));
        groupBox->setTitle(QCoreApplication::translate("customerUI", "Current Booking Status", nullptr));
        label_8->setText(QCoreApplication::translate("customerUI", "Room Number :", nullptr));
        label_6->setText(QCoreApplication::translate("customerUI", "Check in Date:", nullptr));
        label_7->setText(QCoreApplication::translate("customerUI", "Check out Date :", nullptr));
        booking_label->setText(QCoreApplication::translate("customerUI", "No Active Booking", nullptr));
        checkin_lab->setText(QCoreApplication::translate("customerUI", "  ____", nullptr));
        checkout_lab->setText(QCoreApplication::translate("customerUI", "  ____", nullptr));
        pushButton->setText(QCoreApplication::translate("customerUI", "Refresh", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(bookings), QCoreApplication::translate("customerUI", "My Booking", nullptr));
#if QT_CONFIG(whatsthis)
        review->setWhatsThis(QString());
#endif // QT_CONFIG(whatsthis)
        groupBox_5->setTitle(QCoreApplication::translate("customerUI", "Submit a Review", nullptr));
        label_17->setText(QCoreApplication::translate("customerUI", "Room Number to Review: ", nullptr));
        label_18->setText(QCoreApplication::translate("customerUI", "Your Review", nullptr));
        review_text->setPlaceholderText(QCoreApplication::translate("customerUI", "Share Your Experience About This Room....", nullptr));
        submitbtn->setText(QCoreApplication::translate("customerUI", "Submit Review", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(review), QCoreApplication::translate("customerUI", "Add Review", nullptr));
        label_5->setText(QCoreApplication::translate("customerUI", "Change your credentials here (keep empty if no change)", nullptr));
        deletebtn->setText(QCoreApplication::translate("customerUI", "delete account", nullptr));
        savechange->setText(QCoreApplication::translate("customerUI", "Save Changes", nullptr));
        label->setText(QCoreApplication::translate("customerUI", "New Name", nullptr));
        newname->setPlaceholderText(QCoreApplication::translate("customerUI", "Your Full Name", nullptr));
        label_2->setText(QCoreApplication::translate("customerUI", "New Email", nullptr));
        newemail->setPlaceholderText(QCoreApplication::translate("customerUI", "Your@Email.com", nullptr));
        label_3->setText(QCoreApplication::translate("customerUI", "New Password", nullptr));
        newpass->setPlaceholderText(QCoreApplication::translate("customerUI", "Choose a Password (min 6 characters)", nullptr));
        label_4->setText(QCoreApplication::translate("customerUI", "New Credit Card", nullptr));
        newcard->setPlaceholderText(QCoreApplication::translate("customerUI", "eg : 411111111111111", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(Edit), QCoreApplication::translate("customerUI", "Edit Account", nullptr));
        statuslabel->setText(QCoreApplication::translate("customerUI", "status g", nullptr));
        logoutbtn->setText(QCoreApplication::translate("customerUI", "Logout", nullptr));
    } // retranslateUi

};

namespace Ui {
    class customerUI: public Ui_customerUI {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CUSTOMERUI_H
