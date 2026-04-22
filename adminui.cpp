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
    this->setWindowTitle("Admin Panel");
    this->setFixedSize(1200, 600);
    QString current_admin = QString::fromStdString(admin[index].userName);
    QString c_count = QString::number(customers_count);
    QString r_count = QString::number(reviews_count);
    ui->wel_label->setText("Welcome, " + current_admin);
    ui->statuslabel->setText("Admin: " + current_admin + " | Customers: " + c_count + " | Reviews: " + r_count );
    ui->rooms_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);;
    ui->customer_table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    ui->reviews_table->setColumnWidth(0, 40);
    ui->reviews_table->setColumnWidth(1, 60);
    ui->reviews_table->setColumnWidth(2, 100);
    ui->reviews_table->setColumnWidth(3, 60);
    ui->reviews_table->horizontalHeader()->setSectionResizeMode(4, QHeaderView::Stretch);
    ui->reviews_table->horizontalHeader()->setDefaultAlignment(Qt::AlignCenter);
    ui->checkin->setDate(QDate::currentDate());
    ui->checkout->setDate(QDate::currentDate().addDays(1));
    ui->ncheckin->setDate(QDate::currentDate());
    ui->ncheckout->setDate(QDate::currentDate().addDays(1));
    ui->reviews_table->horizontalHeader()->setStretchLastSection(true);
    loadRoomsTable();
    loadCustomerTable();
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
    load_all_data();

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
void adminui::loadCustomerTable()
{
    // 1. Prepare the array to hold the indexes (using the Max from your structures.h)
    int result[Max_Customers];

    // 2. Call your awesome bridge function
    int count = get_all_customers(result);

    // 3. Tell the table exactly how many rows we need
    ui->customer_table->setRowCount(count); // Change 'customer_table' to your actual widget name!

    // 4. Loop through and fill the columns
    for(int i = 0; i < count; i++) {

        // Grab the actual index from your result array
        int idx = result[i];

        // --- FORMATTING THE DATA ---

        // Handle the Room Number (If it's -1, show "None")
        QString roomStr = "None";
        if (customer[idx].Room_Number != -1) {
            roomStr = QString::number(customer[idx].Room_Number);
        }

        // Handle the Dates (Format: "Start / End" or "None")
        QString datesStr = "None";
        if (customer[idx].Room_Number != -1) {
            datesStr = QString::fromStdString(customer[idx].Start_Date + " / " + customer[idx].End_Date);
        }

        // --- CREATING TABLE ITEMS ---
        // Qt requires text to be wrapped in a QTableWidgetItem
        QTableWidgetItem *idItem    = new QTableWidgetItem(QString::number(customer[idx].Customer_ID));
        QTableWidgetItem *nameItem  = new QTableWidgetItem(QString::fromStdString(customer[idx].name));
        QTableWidgetItem *emailItem = new QTableWidgetItem(QString::fromStdString(customer[idx].Email));
        QTableWidgetItem *userItem  = new QTableWidgetItem(QString::fromStdString(customer[idx].User_Name));
        QTableWidgetItem *roomItem  = new QTableWidgetItem(roomStr);
        QTableWidgetItem *dateItem  = new QTableWidgetItem(datesStr);

        // --- INSERTING INTO TABLE ---
        // setItem(row, column, Item)
        ui->customer_table->setItem(i, 0, idItem);
        ui->customer_table->setItem(i, 1, nameItem);
        ui->customer_table->setItem(i, 2, emailItem);
        ui->customer_table->setItem(i, 3, userItem);
        ui->customer_table->setItem(i, 4, roomItem);
        ui->customer_table->setItem(i, 5, dateItem);
    }
}
void adminui::on_Refreshbtn_clicked()
{
    loadCustomerTable();
}

//returns:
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
    else if (result == 1 ){
        QMessageBox::information(this,"Success","Account Edit Successfully");
        save_all_data();
    }
    else if (result == 2){
        QMessageBox::warning(this,"Error","Password Too short");

    }
}
void adminui::on_reviewbtn_clicked() // <-- Check your exact button name!
{
    // 1. Grab the Mode from the Dropdown
    // currentIndex() returns 0 for the first item, 1 for the second, etc.
    // Your backend expects 1, 2, or 3, so we just add 1!
    int mode = ui->review_filter_combo->currentIndex() + 1;

    // 2. Prepare the blank notepad and call the backend
    int result[Max_Reviews]; // Using the Max from your structures.h
    int count = getReviews(mode, result);

    // 3. CRITICAL: Save the file!
    // Because getReviews() changes "r.Seen = true", we must save it to the text file immediately.
    save_reviews();

    // 4. Set the number of rows in the UI table
    ui->reviews_table->setRowCount(count);

    // 5. Loop through and pack the boxes onto the shelves
    for (int i = 0; i < count; i++) {

        // Grab the exact array index from our "notepad"
        int idx = result[i];

        // Format the "Seen" column to say Yes/No instead of 1/0
        QString seenText = "No";
        if (review[idx].Seen == true) {
            seenText = "Yes";
        }

        // Create the Qt Shipping Boxes
        QTableWidgetItem *idItem      = new QTableWidgetItem(QString::number(review[idx].Review_ID));
        QTableWidgetItem *roomItem    = new QTableWidgetItem(QString::number(review[idx].Room_Number));
        QTableWidgetItem *dateItem    = new QTableWidgetItem(QString::fromStdString(review[idx].DateStr));
        QTableWidgetItem *seenItem    = new QTableWidgetItem(seenText);
        QTableWidgetItem *contentItem = new QTableWidgetItem(QString::fromStdString(review[idx].Review_Content));

        // Place the boxes on the shelf (Row i, Column 0-4)
        // Adjust these column numbers if your columns are in a different order!
        ui->reviews_table->setItem(i, 0, idItem);
        ui->reviews_table->setItem(i, 1, roomItem);
        ui->reviews_table->setItem(i, 2, dateItem);
        ui->reviews_table->setItem(i, 3, seenItem);
        ui->reviews_table->setItem(i, 4, contentItem);
    }
}

void adminui::on_pushButton_3_clicked()
{
    loadRoomsTable();
}

