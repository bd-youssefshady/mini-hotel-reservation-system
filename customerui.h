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
    explicit customerUI(const QString &username,const QString &ID ,QWidget *parent = nullptr);
    explicit customerUI(const QString &username,const QString &ID ,int index ,QWidget *parent = nullptr);
    ~customerUI();

private slots:
    void on_logoutbtn_clicked();
    void on_savechange_clicked();
    void on_deletebtn_clicked();

private:
    Ui::customerUI *ui;       // Only ONE of these now!
    int customerIndex;       // Safely tucked in here
};

#endif // CUSTOMERUI_H