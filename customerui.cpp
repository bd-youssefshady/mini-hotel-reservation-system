#include "customerui.h"
#include "auth.h"
#include "ui_customerui.h"
#include <QMessageBox>
#include "fileHandler.h"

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

