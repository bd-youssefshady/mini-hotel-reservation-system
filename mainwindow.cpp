#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "Admin.h"
#include "auth.h"
#include "fileHandler.h"
#include "customerui.h"
#include "Review.h"
#include "Room.h"
#include "customer.h"
#include <string>
#include "adminui.h"
#include <QMessageBox>
#include <QDir>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->stackedWidget->setCurrentIndex(0);
    this->setFixedSize(1100, 693);

}

MainWindow::~MainWindow()
{
    save_all_data();
    delete ui;
}

void MainWindow::on_createaccountbutton_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}


void MainWindow::on_adminbutton_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);

}


void MainWindow::on_backtosignin_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);

}


void MainWindow::on_adminbutton_2_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);

}
// returns 0 = Success, 1 = System Full, 2 = Username Taken, 3 = Password too short , 4 = empty , 5 = username has spaces
void MainWindow::on_signupbtn_clicked()
{
    string name = ui->line_name->text().toStdString();
    string email = ui->line_email->text().toStdString();
    string username = ui->line_user->text().toStdString();
    string password = ui->line_pass->text().toStdString();
    string ccn = ui->line_card->text().toStdString();
    int result = signUp(name,email,username,password,ccn);
    if (result == 0){
        save_all_data();

        QMessageBox::information(this, "Success!", "Account created! You can now log in.");
        ui->line_name->clear();
        ui->line_email->clear();
        ui->line_user->clear();
        ui->line_pass->clear();
        ui->line_card->clear();
    }
    else if (result == 1) QMessageBox::warning(this, "Error", "System full.");
    else if (result == 2) QMessageBox::warning(this, "Error", "Username already taken.");
    else if (result == 3) QMessageBox::warning(this, "Error", "Password must be 6+ characters.");
    else if (result == 4) QMessageBox::warning(this, "Error", "Name, email and username are required.");
    else if (result == 5) QMessageBox::warning(this, "Error", "Username cant have spaces.");


}




// returns the index of the customer if successful, or -1 if failed
void MainWindow::on_loginbutton_clicked()
{
    string username = ui->username_line->text().toStdString();
    string password = ui->pass_line->text().toStdString();
    int index = login(username , password);

    if (index != -1){
        customerUI*userui = new customerUI(index, this);
        userui->show();

    }
    else QMessageBox::warning(this, "Error", "Username or Password doesn't exist");

}
// return index if succesful -1 if failed
void MainWindow::on_loginbutton_2_clicked()
{
    load_all_data();
    string username = ui->admin_user->text().toStdString();
    string password = ui->admin_pass->text().toStdString();
    if (username.empty() || password.empty()) {
        QMessageBox::warning(this, "Error", "Please enter username and password.");
        return;
    }
    int index = adminLogin(username, password);
    if (index != -1) {
        adminui *aui = new adminui(index, this);
        aui->show();
    } else {
        QMessageBox::warning(this, "Error", "Invalid admin credentials.");
    }
}

