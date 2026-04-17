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
    ~customerUI();

private slots:
    void on_logoutbtn_clicked();

private:
    Ui::customerUI *ui;
};

#endif // CUSTOMERUI_H
