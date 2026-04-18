#include "customerui.h"
#include "auth.h"
#include "ui_customerui.h"
#include <QMessageBox>
#include "fileHandler.h"
#include "Room.h"
#include <QDate>

customerUI::customerUI(const QString &username, const QString &ID,int index, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::customerUI)
{
    ui->setupUi(this);
    ui->tabWidget->setCurrentIndex(0);
    this->customerIndex = index;
    ui->wel_label->setText("Welcome, " + username);
    this->setWindowTitle("Customer Portal - " + username);
    ui->statuslabel->setText("Logged in as: " + username + "  |  ID: " + ID);
     this->setFixedSize(1200, 600);
    ui->checkin->setDate(QDate::currentDate());
    ui->checkout->setDate(QDate::currentDate().addDays(1));
}

customerUI::~customerUI()
{
    delete ui;
}
void customerUI::on_logoutbtn_clicked()
{
     this->close();
}



void customerUI::on_savechange_clicked()
{
    string newname = ui->newname->text().toStdString();
    string newemail = ui->newemail->text().toStdString();
    string newcard = ui->newcard->text().toStdString();
    string newpass = ui->newpass->text().toStdString();
    //check if all empty
    if (newname.empty() && newemail.empty() && newcard.empty() && newpass.empty()) {
        QMessageBox::warning(this, "Error", "Please fill in at least one field.");
        return;
    }

    int result = editAccount(customerIndex,newname , newemail , newcard , newpass);
    if(result == 0) {
        save_all_data();
        QMessageBox::information(this, "Success", "Account details updated successfully!");
        ui->newname->clear();
        ui->newemail->clear();
        ui->newcard->clear();
        ui->newpass->clear();
    }
    else if (result == 2){
        QMessageBox::information(this, "ERROR", "Password can't be less than 6 charcters");

    }else QMessageBox::warning(this, "Error", "Something went wrong. Please log in again.");

}


void customerUI::on_deletebtn_clicked()
{
    QMessageBox::StandardButton reply = QMessageBox::question(this, "Delete Account", "Are you sure you want to delete your account? This cannot be undone.",
    QMessageBox::Yes | QMessageBox::No);

    if (reply ==  QMessageBox::Yes){
        deleteAccount(customerIndex);
        save_all_data();
        this->close();
    }
}


void customerUI::on_pushButton_clicked()
{
    if (customer[customerIndex].Room_Number != -1 && customer[customerIndex].Room_Number != 0)
    {
        // 1. Convert the integer room number to a Qt String and display it
        ui->booking_label->setText(QString::number(customer[customerIndex].Room_Number));

        // 2. Convert the standard C++ strings to Qt Strings and display them
        ui->checkin_lab->setText(QString::fromStdString(customer[customerIndex].Start_Date));
        ui->checkout_lab->setText(QString::fromStdString(customer[customerIndex].End_Date));
    }
    else
    {
        // Reset the labels if they don't have a room booked
        ui->booking_label->setText("No active booking");
        ui->checkout_lab->setText("—");
        ui->checkin_lab->setText("—");
    }

}



void customerUI::on_searchbtn_clicked()
{
    int floor = ui->floorspinbox->value() - 1; // convert to 0-based index

    int availableRooms[MAX_Room_number];
    int count = CheckRoomAvailability(floor, availableRooms);

    ui->roomtable->setRowCount(0); // clear table first

    if (count == -1) {
        QMessageBox::warning(this, "Error", "Invalid floor.");
        return;
    }
    if (count == 0) {
        QMessageBox::information(this, "No Rooms", "No available rooms on this floor.");
        return;
    }

    for (int i = 0; i < count; i++) {
        int row = ui->roomtable->rowCount();
        ui->roomtable->insertRow(row);
        ui->roomtable->setItem(row, 0, new QTableWidgetItem(QString::number(availableRooms[i])));
        ui->roomtable->setItem(row, 1, new QTableWidgetItem("Floor " + QString::number(floor + 1)));
    }
}

