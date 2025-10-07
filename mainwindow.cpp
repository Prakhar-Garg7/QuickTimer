#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_startTimer_clicked()
{
    std::vector<QString> timeData = {
        ui -> hoursSpinBox -> text(),
        ui -> minutesSpinBox -> text(),
        ui -> secondsSpinBox -> text(),
    };

    hide();
    timer_window = new timerWindow(this);
    timer_window -> setData(timeData);
    timer_window -> show();
}

