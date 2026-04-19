#include "mainwindow.h"
#include "Room.h"
#include "fileHandler.h"
#include <QApplication>
#include <QDebug>
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    load_all_data();

    ifstream file("rooms.txt");
    if (!file.good()) {
        initRooms();
        save_all_data(); // save immediately after init
    }
    file.close();
    MainWindow w;
    w.show();
    return a.exec();
}