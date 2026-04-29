#ifndef ADMINUI_H
#define ADMINUI_H

#include <QDialog>
#include <QTableWidgetItem>

namespace Ui {
class adminui;
}

class adminui : public QDialog
{
    Q_OBJECT

public:
    explicit adminui(int index , QWidget *parent = nullptr);
    ~adminui();

private slots:
    void on_logoutbtn_clicked();
    void loadCustomerTable();
    void on_addRes_clicked();
    void on_Updatedates_clicked();
    void on_Refreshbtn_clicked();
    void on_addadmin_clicked();
    void on_Editadmin_clicked();
    void on_reviewbtn_clicked();
    void loadRoomsTable();
    void onSeenCheckboxChanged(QTableWidgetItem* item);
    void loadreviewstable();
    void on_pushButton_3_clicked();
    void on_Cancelres_clicked();
    void updateTotalPrice();
    void editupdateTotalPrice();

private:
    Ui::adminui *ui;
    int adminIndex;

};

#endif // ADMINUI_H