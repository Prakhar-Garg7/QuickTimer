#ifndef TIMERWINDOW_H
#define TIMERWINDOW_H

#include <QDialog>

namespace Ui {
class timerWindow;
}

class timerWindow : public QDialog
{
    Q_OBJECT

public:
    explicit timerWindow(QWidget *parent = nullptr);
    ~timerWindow();

    void setData(const std::vector<QString>& data);

private slots:
    void on_backButton_clicked();

private:
    Ui::timerWindow *ui;
};

#endif // TIMERWINDOW_H
