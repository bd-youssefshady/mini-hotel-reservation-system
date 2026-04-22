#include "adminui.h"
#include "ui_adminui.h"
#include <QDate>
#include "Admin.h"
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
    ui->rooms_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);;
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
    loadRoomsTable();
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
    if(startDate >=endDate ){
        QMessageBox::information(this,"Error","Check in date MUST be before Check out date");
    return;
    }
    int result = admin_add_reservation(customerID,roomNumber,startDate,endDate);
    if(result==-3){
        QMessageBox::warning(this,"Error","User already has a reservation,please cancel it first.");
    }
    else if(result == -2){
        QMessageBox::warning(this,"Error","customer not found.");
    }
    else if(result==-1)
        QMessageBox::warning(this,"Error","Invalid room number.");
    else if(result ==0)
    QMessageBox::warning(this,"Error","Room already taken.");
    else if(result==1)
    QMessageBox::information(this,"Success","Room reserved successfully.");

    save_all_data();
}
//  returns:
//  1  = updated successfully
//  -1 = customer not found
//  -2 = customer has no reservation

void adminui::on_Updatedates_clicked()
{

    int customerID = ui->custidedit->value();
    string nstartDate = ui->ncheckin->date().toString("yyyy-MM-dd").toStdString();
    string nendDate = ui->ncheckout->date().toString("yyyy-MM-dd").toStdString();
   int result = admin_edit_reservation(customerID,nstartDate,nendDate);
    if (result ==1)
    QMessageBox::information(this,"Success","Date edited successfully.");
    else if(result==-1)
     QMessageBox::warning(this,"Error","Customer not found.");
    else if(result==-2)
     QMessageBox::warning(this,"Error","Customer has no resrvation.");

    save_all_data();
}


void adminui::on_pushButton_2_clicked()
{
    int customerID = ui->taletid->value();

    // find the customer
    int idx = -1;
    for (int i = 0; i < customers_count; i++) {
        if (customer[i].Customer_ID == customerID) {
            idx = i;
            break;
        }
    }

    if (idx == -1) {
        QMessageBox::warning(this, "Error", "Customer ID not found.");
        return;
    }

    if (customer[idx].Room_Number == -1) {
        QMessageBox::warning(this, "Error", "Customer has no active reservation.");
        return;
    }

    QMessageBox::StandardButton reply = QMessageBox::question(this, "Cancel Reservation",
        "Are you sure you want to cancel reservation for customer " + QString::number(customerID) + "?",
         QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        int result = Cancel_Reserve(customer[idx].Room_Number);
        if (result == 1) {
            save_all_data();
            QMessageBox::information(this, "Success", "Reservation cancelled successfully!");
        } else {
            QMessageBox::warning(this, "Error", "Something went wrong.");
        }
    }
}

void adminui::loadRoomsTable()
{
    load_all_data();

    int totalRooms = Max_Floor * MAX_Room_number;
    ui->rooms_table->clearContents();
    ui->rooms_table->setRowCount(totalRooms);

    int row = 0;

    for (int i = 0; i < Max_Floor; i++) {
        for (int j = 0; j < MAX_Room_number; j++) {
            int roomNumber = room[i][j].Room_Number;
            int floorNumber = i + 1;
            bool booked = room[i][j].Booking_Status;
            int customerId = room[i][j].Customer_Number;

            ui->rooms_table->setItem(row, 0, new QTableWidgetItem(QString::number(roomNumber)));
            ui->rooms_table->setItem(row, 1, new QTableWidgetItem("Floor " + QString::number(floorNumber)));
            ui->rooms_table->setItem(row, 2, new QTableWidgetItem(booked ? "Booked" : "Free"));
            ui->rooms_table->setItem(row, 3, new QTableWidgetItem(booked ? QString::number(customerId) : "—"));

            row++;
        }
    }
}