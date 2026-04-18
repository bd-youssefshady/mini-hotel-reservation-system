#include "adminui.h"
#include "ui_adminui.h"

adminui::adminui(int index, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::adminui)
{
    ui->setupUi(this);
    this->adminIndex = index;
    this->setWindowTitle("Admin Panel");
    this->setFixedSize(1200, 600);
}
adminui::~adminui()
{
    delete ui;
}
