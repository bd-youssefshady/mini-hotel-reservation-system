#include "adminui.h"
#include "ui_adminui.h"
#include <QDate>
#include "Admin.h"
#include "Room.h"
#include "fileHandler.h"
#include "Review.h"
#include "structures.h"
#include "Admin.h"
#include <QMessageBox>

adminui::adminui(int index, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::adminui)
{

    ui->setupUi(this);
    this->adminIndex =index;
    this->setFixedSize(1200, 600);
    ui->tabWidget->setCurrentIndex(0);
    QString current_admin = QString::fromStdString(admin[index].userName);
    QString c_count = QString::number(customers_count);
    QString r_count = QString::number(reviews_count);
    this->setWindowTitle("Admin Panel" + current_admin);
    ui->wel_label->setText("Welcome, " + current_admin);
    ui->statuslabel->setText("Admin: " + current_admin + " | Customers: " + c_count + " | Reviews: " + r_count );
    ui->rooms_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);;
    ui->customer_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->reviews_table->setColumnWidth(0, 40);
    ui->reviews_table->setColumnWidth(1, 60);
    ui->reviews_table->setColumnWidth(2, 100);
    ui->reviews_table->setColumnWidth(3, 60);
    ui->reviews_table->horizontalHeader()->setSectionResizeMode(4, QHeaderView::Stretch);
    ui->checkin->setDate(QDate::currentDate());
    ui->checkout->setDate(QDate::currentDate().addDays(1));
    ui->ncheckin->setDate(QDate::currentDate());
    ui->ncheckout->setDate(QDate::currentDate().addDays(1));
    connect(ui->reviews_table, &QTableWidget::itemChanged, this, &adminui::onSeenCheckboxChanged);
    updateTotalPrice();
    editupdateTotalPrice();
    connect(ui->checkin, &QDateEdit::dateChanged, this, &adminui::updateTotalPrice);
    connect(ui->checkout, &QDateEdit::dateChanged, this, &adminui::updateTotalPrice);
    connect(ui->roomnum, &QSpinBox::valueChanged, this, &adminui::updateTotalPrice);
    connect(ui->ncheckin, &QDateEdit::dateChanged, this, &adminui::editupdateTotalPrice);
    connect(ui->ncheckout, &QDateEdit::dateChanged, this, &adminui::editupdateTotalPrice);
    connect(ui->custidedit, &QSpinBox::valueChanged, this, &adminui::editupdateTotalPrice);
    ui->review_filter_combo->setCurrentIndex(0);
    loadreviewstable();
    loadRoomsTable();
    loadCustomerTable();
}

adminui::~adminui()
{
    delete ui;
}


void adminui::on_logoutbtn_clicked()
{
    QMessageBox::StandardButton reply = QMessageBox::question(this, "Log out", "Are you sure you want to log out ?",QMessageBox::Yes | QMessageBox::No);
    if (reply == QMessageBox::Yes){
    this->close();
    }
}

void adminui::updateTotalPrice(){
    int roomnumber = ui->roomnum->value();
    int floor = (roomnumber / 100)-1; //201<<<< floor 2 index 1
    int room_index = (roomnumber % 100)-1; //101 <<<< room 1 index 0
    int days = ui->checkin->date().daysTo(ui->checkout->date());
    if (days<=0){
        ui->totalprice->setText("Invalid Dates");
        ui->rtype->setText("Invalid Dates");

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

void adminui::on_addRes_clicked()
{

    int customerID = ui->custidadd->value();
    int roomnumber = ui->roomnum->value();
    string startDate = ui->checkin->date().toString("yyyy-MM-dd").toStdString();
    string endDate = ui->checkout->date().toString("yyyy-MM-dd").toStdString();
    int floor = (roomnumber / 100)-1; //201<<<< floor 2 index 1
    int room_index = (roomnumber % 100)-1; //101 <<<< room 1 index 0
    int days = ui->checkin->date().daysTo(ui->checkout->date());
    if(startDate >=endDate ){
        QMessageBox::information(this,"Error","Check in date MUST be before Check out date");
    return;
    }
    int result = admin_add_reservation(customerID,roomnumber,startDate,endDate);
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
    else if(result==1){
        double price = room[floor][room_index].Price *days;
        int Index = find_customer(customerID);
        customer[Index].Total_Price = price;
    QMessageBox::information(this,"Success","Room reserved successfully.");
        save_all_data();

    }

}
void adminui::editupdateTotalPrice(){
    int customerid = ui->custidedit->value();
    int idx = find_customer(customerid);

    if (idx == -1) {
        ui->totalprice_2->setText("Customer not found");
        ui->rtype_2->setText("No Reservation");
        return;
    }
    if (customer[idx].Room_Number == -1) {
        ui->totalprice_2->setText("No reservation");
        ui->rtype_2->setText("No reservation");
        return;
    }

    int roomnumber = customer[idx].Room_Number;
    int floor = (roomnumber / 100) - 1;
    int room_index = (roomnumber % 100) - 1;
    int days = ui->ncheckin->date().daysTo(ui->ncheckout->date());

    if (days <= 0) {
        ui->totalprice_2->setText("Invalid Dates");
        ui->rtype_2->setText("Invalid Dates");
        return;
    }

    double price = room[floor][room_index].Price * days;
    ui->totalprice_2->setText(QString::number(price, 'f', 2) + "£");
    ui->rtype_2->setText(QString::fromStdString(room[floor][room_index].size));
}
//  returns:
//  1  = updated successfully
//  -1 = customer not found
//  -2 = customer has no reservation
void adminui::on_Updatedates_clicked()
{

    int customerID = ui->custidedit->value();
    int idx = find_customer(customerID);
    int roomnumber = customer[idx].Room_Number;
    int floor = (roomnumber / 100)-1; //201<<<< floor 2 index 1
    int room_index = (roomnumber % 100)-1; //101 <<<< room 1 index 0
    int days = ui->ncheckin->date().daysTo(ui->ncheckout->date());
    string nstartDate = ui->ncheckin->date().toString("yyyy-MM-dd").toStdString();
    string nendDate = ui->ncheckout->date().toString("yyyy-MM-dd").toStdString();
    if(nstartDate >=nendDate ){
        QMessageBox::information(this,"Error","Check in date MUST be before Check out date");
        return;
    }
   int result = admin_edit_reservation(customerID,nstartDate,nendDate);
    if (result ==1){
       double price = room[floor][room_index].Price *days;
       customer[idx].Total_Price = price;
    QMessageBox::information(this,"Success","Date edited successfully.");
       save_all_data();
    }
    else if(result==-1)
     QMessageBox::warning(this,"Error","Customer not found.");
    else if(result==-2)
     QMessageBox::warning(this,"Error","Customer has no resrvation.");

}


void adminui::on_Cancelres_clicked()
{
    load_all_data();

    int customerID = ui->taletid->value();

    int idx = find_customer(customerID);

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
            customer[idx].Total_Price = 0.0;
            QMessageBox::information(this, "Success", "Reservation cancelled successfully!");
            save_all_data();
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
 // loop 3ala kol oda w hotaha fel table
    for (int i = 0; i < Max_Floor; i++) {
        for (int j = 0; j < MAX_Room_number; j++) {
            int roomNumber = room[i][j].Room_Number;
            int floorNumber = i + 1;
            bool booked = room[i][j].Booking_Status;
            int customerId = room[i][j].Customer_Number;

            ui->rooms_table->setItem(row, 0, new QTableWidgetItem(QString::number(roomNumber)));
            ui->rooms_table->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(room[i][j].size)));
            ui->rooms_table->setItem(row, 2, new QTableWidgetItem(QString::number(room[i][j].Price) + " £"));
            ui->rooms_table->setItem(row, 3, new QTableWidgetItem("Floor " + QString::number(floorNumber)));
            ui->rooms_table->setItem(row, 4, new QTableWidgetItem(booked ? "Booked" : "Free"));
            ui->rooms_table->setItem(row, 5, new QTableWidgetItem(booked ? QString::number(customerId) : "—"));

            row++;
        }
    }
}
void adminui::loadCustomerTable()
{
    load_all_data();

    ui->customer_table->clearContents();
    ui->customer_table->setRowCount(customers_count);
    // loop 3ala kol customer w hoto
    for (int i = 0; i<customers_count; i++) {
        QString roomStr = "None";
        QString datesStr = "None";
        if (customer[i].Room_Number != -1){
        roomStr = QString::number(customer[i].Room_Number);
        datesStr = QString::fromStdString(customer[i].Start_Date + '/' + customer[i].End_Date);
        }
        ui->customer_table->setItem(i , 0 , new QTableWidgetItem(QString::number(customer[i].Customer_ID)));
        ui->customer_table->setItem(i , 1 , new QTableWidgetItem(QString::number(customer[i].Total_Price)+" £"));
        ui->customer_table->setItem(i , 2 , new QTableWidgetItem(QString::fromStdString(customer[i].name)));
        ui->customer_table->setItem(i , 3 , new QTableWidgetItem(QString::fromStdString(customer[i].Email)));
        ui->customer_table->setItem(i , 4 , new QTableWidgetItem(QString::fromStdString(customer[i].User_Name)));
        ui->customer_table->setItem(i , 5 , new QTableWidgetItem(roomStr));
        ui->customer_table->setItem(i , 6 , new QTableWidgetItem(datesStr));

    }
}
void adminui::on_Refreshbtn_clicked()
{
    loadCustomerTable();
}

//returns:
// -3 = empty
// -2 = max admins
// -1 = username already taken
// 1 = added successfully
void adminui::on_addadmin_clicked()
{
    string username = ui->username->text().toStdString();
    string password = ui->password->text().toStdString();

    int result = add_admin(username , password);
    if (result == -2){
        QMessageBox::warning(this,"Error","Max admins have been created");
    }
    else if (result == -1){
        QMessageBox::warning(this,"Error","Username already taken");
    }
    else if (result == - 3 ){
        QMessageBox::warning(this, "Error", "Username,Password are required");
    }
    else if (result == 1){
        QMessageBox::information(this,"Success","Account Added Successfully");
        save_all_data();
    }
}

// Returns 1 if successful, 0 if ID not found 2 pass too short


void adminui::on_Editadmin_clicked()
{
    int id = ui->adminid->value();
    string username = ui->nusername->text().toStdString();
    string password = ui->npassword->text().toStdString();

    int result = edit_admin_account(id , username , password);

    if (result ==0){
        QMessageBox::warning(this,"Error","Id not found");
    }
    else if (result == - 3 ){
        QMessageBox::warning(this, "Error", "Username,Password are required");
    }
    else if (result == 1 ){
        QMessageBox::information(this,"Success","Account Edit Successfully");
        save_all_data();
    }
    else if (result == 2){
        QMessageBox::warning(this,"Error","Password Too short");

    }
}
//0 all reviews
// 1 unseen reviews
//2 seen last 30 days
void adminui::loadreviewstable() {
    load_all_data();
    int mode = ui->review_filter_combo->currentIndex() + 1;
    int result[Max_Reviews];
    int count = getReviews(mode, result);

    // FIX 1: Block signals so the checkboxes don't trigger saves while loading!
    ui->reviews_table->blockSignals(true);

    ui->reviews_table->clearContents();
    ui->reviews_table->setRowCount(count);

    for (int i = 0; i < count; i++) {
        int idx = result[i];

        QTableWidgetItem* seenItem = new QTableWidgetItem(" ");
        seenItem->setCheckState(review[idx].Seen ? Qt::Checked : Qt::Unchecked);
        seenItem->setTextAlignment(Qt::AlignCenter);
        if (mode == 2)
            seenItem->setFlags(Qt::ItemIsUserCheckable | Qt::ItemIsEnabled);
        else
            seenItem->setFlags(Qt::ItemIsEnabled);

        // FIX 2: Create the ID item, display Customer_ID, but hide Review_ID inside it!
        QTableWidgetItem* idItem = new QTableWidgetItem(QString::number(review[idx].Customer_ID));
        idItem->setData(Qt::UserRole, review[idx].Review_ID);

        ui->reviews_table->setItem(i, 0, idItem);
        ui->reviews_table->setItem(i, 1, new QTableWidgetItem(QString::number(review[idx].Room_Number)));
        ui->reviews_table->setItem(i, 2, new QTableWidgetItem(QString::fromStdString(review[idx].DateStr)));
        ui->reviews_table->setItem(i, 3, seenItem);
        ui->reviews_table->setItem(i, 4, new QTableWidgetItem(QString::fromStdString(review[idx].Review_Content)));
    }

    // FIX 1 (Continued): Turn signals back on so manual clicks work again
    ui->reviews_table->blockSignals(false);
}

void adminui::on_reviewbtn_clicked()
{
    loadreviewstable();

}

void adminui::on_pushButton_3_clicked()
{
    loadRoomsTable();
}

void adminui::onSeenCheckboxChanged(QTableWidgetItem* item)
{
    // 1. Safety check
    if (item->column() != 3) return;

    int row = item->row();

    // 2. Read the identifiers off the screen
    int customerID = ui->reviews_table->item(row, 0)->text().toInt();
    int roomNumber = ui->reviews_table->item(row, 1)->text().toInt();

    // NEW: Grab the actual review text from column 4
    string reviewText = ui->reviews_table->item(row, 4)->text().toStdString();

    // 3. Search the array
    for (int i = 0; i < reviews_count; i++) {

        // NEW: Check Customer ID, Room Number, AND make sure the text matches!
        if (review[i].Customer_ID == customerID &&
            review[i].Room_Number == roomNumber &&
            review[i].Review_Content == reviewText) {

            review[i].Seen = (item->checkState() == Qt::Checked);
            qDebug() << "Updated Review for Customer" << customerID;
            break;
        }
    }

    save_all_data();
}