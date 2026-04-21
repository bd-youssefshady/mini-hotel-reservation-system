#include "adminui.h"
#include "ui_adminui.h"
#include <QDate>
#include "Room.h"
#include "fileHandler.h"
#include "structures.h"
#include <QMessageBox>

adminui::adminui(int index, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::adminui)
{
    ui->setupUi(this);
    this->adminIndex =index;
    this->setWindowTitle("Admin Panel");
    this->setFixedSize(1200, 600);

    ui->tableWidget->setColumnWidth(0, 40);
    ui->tableWidget->setColumnWidth(1, 60);
    ui->tableWidget->setColumnWidth(2, 100);
    ui->tableWidget->setColumnWidth(3, 60);
    ui->tableWidget->horizontalHeader()->setSectionResizeMode(4, QHeaderView::Stretch);
    ui->tableWidget->horizontalHeader()->setDefaultAlignment(Qt::AlignCenter);
    ui->checkin->setDate(QDate::currentDate());
    ui->checkout->setDate(QDate::currentDate().addDays(1));
    ui->ncheckin->setDate(QDate::currentDate());
    ui->ncheckout->setDate(QDate::currentDate().addDays(1));
}

adminui::~adminui()
{
    delete ui;
}


void adminui::on_logoutbtn_clicked()
{
    this->close();
}


void adminui::on_addRes_clicked()
{

    int customerID = ui->custidadd->value();
    int roomNumber = ui->roomnum->value();
    string startDate = ui->checkin->date().toString("yyyy-MM-dd").toStdString();
    string endDate = ui->checkout->date().toString("yyyy-MM-dd").toStdString();


    // check if customer already has a reservation
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID == customerID && customer[i].Room_Number != -1) {
            QMessageBox::warning(this, "Error", "Customer already has a reservation for room " + QString::number(customer[i].Room_Number) + ". Please cancel it first.");
            return;
        }
    }

    if(startDate >=endDate ){
        QMessageBox::information(this,"Error","Check in date MUST be before Check out date");
    return;
    }
    int result = Reserve_Room(roomNumber, customerID, startDate, endDate);
    if (result == 1)
        QMessageBox::information(this, "Success", "Reservation added successfully!");
    else if (result == 0)
        QMessageBox::warning(this, "Error", "Room already booked.");
    else
        QMessageBox::warning(this, "Error", "Invalid room number.");

    save_all_data();
}
