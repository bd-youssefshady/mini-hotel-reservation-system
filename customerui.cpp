#include "customerui.h"
#include "ui_customerui.h"

customerUI::customerUI(const QString &username, const QString &ID, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::customerUI)
{
    ui->setupUi(this);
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

