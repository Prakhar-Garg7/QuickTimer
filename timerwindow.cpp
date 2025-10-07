#include "timerwindow.h"
#include "ui_timerwindow.h"

timerWindow::timerWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::timerWindow)
{
    ui->setupUi(this);
}

timerWindow::~timerWindow()
{
    delete ui;
}

void timerWindow::setData(const std::vector<QString>& data){
    ui -> hoursLeftLabel -> setText(data[0]);
    ui -> minutesLeftLabel -> setText(data[1]);
    ui -> secondsLeftLabel -> setText(data[2]);
}

void timerWindow::on_backButton_clicked()
{
    if(parentWidget()){
        parentWidget() -> show();
    }
    close();
}

