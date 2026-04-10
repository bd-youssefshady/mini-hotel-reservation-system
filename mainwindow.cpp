#include "mainwindow.h"
#include "./ui_mainwindow.h"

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


void MainWindow::on_createaccountbutton_2_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);

}


void MainWindow::on_adminbutton_2_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);

}

