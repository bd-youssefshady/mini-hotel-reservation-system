#ifndef ADMINUI_H
#define ADMINUI_H

#include <QDialog>

namespace Ui {
class adminui;
}

class adminui : public QDialog
{
    Q_OBJECT

public:
    explicit adminui(int index, QWidget *parent = nullptr);
    ~adminui();

private slots:
    void on_logoutbtn_clicked();


    void on_addRes_clicked();

private:
    Ui::adminui *ui;
    int adminIndex;
};

#endif // ADMINUI_H