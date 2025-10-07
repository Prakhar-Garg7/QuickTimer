#ifndef TIMERWINDOW_H
#define TIMERWINDOW_H

#include <QDialog>
#include <QTimer>
#include <vector>
#include <QString>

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
    void updateTimer();

protected:
    void showEvent(QShowEvent* event) override;

private:
    Ui::timerWindow *ui;
    QTimer* timer;
    int hours;
    int minutes;
    int seconds;
};

#endif // TIMERWINDOW_H
