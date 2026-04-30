#ifndef CUSTOMERUI_H
#define CUSTOMERUI_H

#include <QDialog>

namespace Ui {
class customerUI;
}

class customerUI : public QDialog
{
    Q_OBJECT

public:
    explicit customerUI(int index ,QWidget *parent = nullptr);
    ~customerUI();

private slots:
    void on_logoutbtn_clicked();
    void on_savechange_clicked();
    void on_deletebtn_clicked();
    void on_refreshbtn_clicked();
    void on_searchbtn_clicked();
    void on_addRes_clicked();
    void on_cancelres_clicked();
    void updateTotalPrice();
    void loadroomstable();
    void on_submitbtn_clicked();

private:
    Ui::customerUI *ui;
    int customerIndex;
};

#endif