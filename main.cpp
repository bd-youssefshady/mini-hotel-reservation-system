#include "mainwindow.h"
#include "Room.h"
#include "fileHandler.h"
#include <QApplication>
#include "Admin.h"
#include <QDebug>
#include <QDir>
#include <QPalette>
#include <fstream>
#include "auth.h"
using namespace std;

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    load_all_data();
    ifstream roomFile("rooms.txt");
    if (!roomFile.good()) {
        roomFile.close();
        initRooms();
        save_all_data();
    } else {
        roomFile.close();
    }
    initDefaultAdmin();
    qApp->setStyle("Fusion");
    loadPredefinedData();
    MainWindow w;
    w.show();
    return a.exec();
}