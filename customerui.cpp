#include "customerui.h"
#include "auth.h"
#include "ui_customerui.h"
#include <QMessageBox>
#include "fileHandler.h"
#include "Room.h"
#include "Review.h"
#include <QDate>

customerUI::customerUI(int index, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::customerUI)
{
    ui->setupUi(this);
    ui->tabWidget->setCurrentIndex(0);
    this->customerIndex = index;
    QString username = QString::fromStdString(customer[index].User_Name);
    QString ID = QString::number(customer[index].Customer_ID);
    ui->wel_label->setText("Welcome, " + username);
    this->setWindowTitle("Customer Portal - " + username);
    ui->statuslabel->setText("Logged in as: " + username + "  |  ID: " + ID);
     this->setFixedSize(1200, 600);
    ui->checkin->setDate(QDate::currentDate());
    ui->checkout->setDate(QDate::currentDate().addDays(1));
    ui->roomtable->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->checkin_2->setDate(QDate::currentDate());
    ui->checkout_2->setDate(QDate::currentDate().addDays(1));
    loadroomstable();
    updateTotalPrice();
    connect(ui->checkin_2, &QDateEdit::dateChanged, this, &customerUI::updateTotalPrice);
    connect(ui->checkout_2, &QDateEdit::dateChanged, this, &customerUI::updateTotalPrice);
    connect(ui->roomnum, &QSpinBox::valueChanged, this, &customerUI::updateTotalPrice);
}

customerUI::~customerUI()
{
    delete ui;
}
void customerUI::on_logoutbtn_clicked()
{
    QMessageBox::StandardButton reply = QMessageBox::question(this, "Log out", "Are you sure you want to log out ?",QMessageBox::Yes | QMessageBox::No);
    if (reply == QMessageBox::Yes){
        this->close();
    }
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


void customerUI::on_refreshbtn_clicked()
{
    load_all_data();
    int roomnumber =customer[customerIndex].Room_Number;
    int floor = (roomnumber/100) -1;
    int roomindex = (roomnumber%100) -1 ;

    if (customer[customerIndex].Room_Number != -1 && customer[customerIndex].Room_Number != 0)
    {
        ui->booking_label->setText(QString::number(customer[customerIndex].Room_Number));
        ui->room_label->setText(QString::fromStdString(room[floor][roomindex].size));
        ui->checkin_lab->setText(QString::fromStdString(customer[customerIndex].Start_Date));
        ui->checkout_lab->setText(QString::fromStdString(customer[customerIndex].End_Date));
        ui->price_label->setText(QString::number(customer[customerIndex].Total_Price)+ "£");
    }
    else
    {
        ui->booking_label->setText("No Active Booking");
        ui->checkout_lab->setText("  ____");
        ui->checkin_lab->setText("  ____");
        ui->room_label->setText("  ____");
        ui->price_label->setText("  ____");

    }

}
// return +1 = number  of available rooms / 0 = no rooms available / -1 = unexisted floor
void customerUI::loadroomstable(){
    load_all_data();

    int floor = ui->floorspinbox->value() - 1; // convert to 0-based
    // zawet filter for type
    string full_text = ui->type_filter->currentText().toStdString();
    string selected_type = full_text.substr(0, full_text.find(' '));
    string size_filter = ( selected_type == "All")? "" : selected_type;
    int availableRooms[MAX_Room_number];
    int count = CheckRoomAvailability(floor, availableRooms, size_filter);

    ui->roomtable->setRowCount(0); // clear table first
    QDate checkIn = ui->checkin->date();
    QDate checkOut = ui->checkout->date();

    if (checkIn >= checkOut) {
        QMessageBox::warning(this, "Invalid Dates", "Error: The check-out date must be AFTER the check-in date.");
        return;
    }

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
        int roomNumber = availableRooms[i];
        int roomIndex = (roomNumber % 100) - 1;
        ui->roomtable->insertRow(row);
        ui->roomtable->setItem(row, 0, new QTableWidgetItem(QString::number(availableRooms[row])));
        ui->roomtable->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(room[floor][roomIndex].size)));
        ui->roomtable->setItem(row, 2, new QTableWidgetItem(QString::number(room[floor][roomIndex].Price) +"£"));
        ui->roomtable->setItem(row, 3, new QTableWidgetItem("Floor " + QString::number(floor + 1)));
    }
}

void customerUI::on_searchbtn_clicked()
{
    loadroomstable();
}
void customerUI::updateTotalPrice(){
    int roomnumber = ui->roomnum->value();
    int floor = (roomnumber / 100)-1; //201<<<< floor 2 index 1
    int room_index = (roomnumber % 100)-1; //101 <<<< room 1 index 0
    int days = ui->checkin_2->date().daysTo(ui->checkout_2->date());
    if (days<=0){
        ui->totalprice->setText("Invalid Dates");
        return;
    }
    if (floor < 0 || floor >= Max_Floor || room_index < 0 || room_index >= MAX_Room_number) {
        ui->totalprice->setText("Invalid room");
        ui->rtype->setText("Invalid room");
        return;
    }
    double price = room[floor][room_index].Price *days;
    ui->totalprice->setText(QString::number(price,'f',2) + "£");
    ui->rtype->setText(QString::fromStdString(room[floor][room_index].size));
}
// return 1 = booked successfully , 0 =already booked room , -1 = invalid room
void customerUI::on_addRes_clicked()
{
    if (customer[customerIndex].Room_Number != -1) {
        QMessageBox::warning(this, "Action Blocked", "You already have a room booked! Please cancel your current reservation before booking a new one.");
        return;
    }

    QDate checkin_2 = ui->checkin->date();
    QDate checkout_2 = ui->checkout->date();

    if (checkin_2 >= checkout_2) {
        QMessageBox::warning(this, "Invalid Dates", "Error: The check-out date must be AFTER the check-in date.");
        return;
    }

    int customer_id = customer[customerIndex].Customer_ID;
    int roomnumber = ui->roomnum->value();
    string startdate = ui->checkin_2->date().toString(("yyyy-MM-dd")).toStdString();
    string enddate = ui->checkout_2->date().toString(("yyyy-MM-dd")).toStdString();
    string newCCN = ui->creditcard_input->text().toStdString();
    int floor = (roomnumber / 100)-1; //201<<<< floor 2 index 1
    int room_index = (roomnumber % 100)-1; //101 <<<< room 1 index 0
    int days = ui->checkin_2->date().daysTo(ui->checkout_2->date());
    int result = Reserve_Room(roomnumber ,customer_id, startdate, enddate);
    if (result == 0){
         QMessageBox::warning(this, "Error", "This room is already booked");
    }
    else if (result ==1){
        double price = room[floor][room_index].Price *days;
        customer[customerIndex].Total_Price = price;
        QMessageBox::information(this, "Success", "Room booked successfully Total price is " + QString::number(price) + "£");
        if (!newCCN.empty()) {
            customer[customerIndex].Credit_Card_Number = newCCN;
            ui->creditcard_input->clear();
        }
        save_all_data();
    }
    else if (result == -1){
        QMessageBox::warning(this, "Error", "Invalid room number");
    }

}
//return 1 = canceled successfully , 0 =not booked room , -1 = invalid room
void customerUI::on_cancelres_clicked()
{
    load_all_data();
    int roomnumber = customer[customerIndex].Room_Number;

    if (roomnumber == -1 ){
        QMessageBox::warning(this, "Error","You currently don't have an active booking");
        return;
    }
    QMessageBox::StandardButton reply = QMessageBox::question(this, "Cancel Reservation", "Are you sure you want to Cancel your account?",
    QMessageBox::Yes | QMessageBox::No);
    if (reply == QMessageBox::Yes){
        int result = Cancel_Reserve(roomnumber);
        if (result == 1){
            QMessageBox::information(this, "Success","Room Cancelled succesfully");
            save_all_data();
        }
        else
            QMessageBox::warning(this, "Error","Cancellation failed. Please try again.");
    }

}
// returns 0 = success, 1 = full // 2 = room dont exist
void customerUI::on_submitbtn_clicked()
{
    int roomnumber = ui->roomnum_review->value();
    string content = ui->review_text->toPlainText().toStdString();

    if (content.empty()) {
        QMessageBox::warning(this, "Empty Review", "Please type something before submitting!");
        return;
    }
    int result = addReview(roomnumber,content,customer[customerIndex].Customer_ID);
    if(result == 1 ){
         QMessageBox::warning(this, "Error","Reviews are currently full");
    }
    else if (result == 2 ){
        QMessageBox::warning(this, "Error","Invalid Room Number");
    }
    else if (result == 0){
        save_all_data();
        QMessageBox::information(this,"Success","Review has been added for room " + QString::number(roomnumber));
        ui->review_text->clear();
    }

}

