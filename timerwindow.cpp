#include "timerwindow.h"
#include "ui_timerwindow.h"

timerWindow::timerWindow(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::timerWindow)
    , timer(new QTimer(this))
{
    ui->setupUi(this);

    connect(timer, &QTimer::timeout, this, &timerWindow::updateTimer);
}

timerWindow::~timerWindow()
{
    delete ui;
}

void timerWindow::setData(const std::vector<QString>& data){
    hours = data[0].toInt();
    minutes = data[1].toInt();
    seconds = data[2].toInt();

    ui -> hoursLeftLabel -> setText(data[0]);
    ui -> minutesLeftLabel -> setText(data[1]);
    ui -> secondsLeftLabel -> setText(data[2]);
}

void timerWindow::showEvent(QShowEvent* event){
    QDialog::showEvent(event);
    timer -> start(1000);
}

void timerWindow::updateTimer(){
    if(hours == 0 && minutes == 0 && seconds == 0) {
        timer -> stop();
        return;
    }

    if(seconds == 0){
        seconds = 59;
        if(minutes == 0){
            minutes = 59;
            if(hours > 0) hours--;
        } else minutes--;
    } else seconds--;

    ui -> hoursLeftLabel -> setText(QString::number(hours));
    ui -> minutesLeftLabel -> setText(QString::number(minutes));
    ui -> secondsLeftLabel -> setText(QString::number(seconds));
}

void timerWindow::on_backButton_clicked()
{
    timer -> stop();
    if(parentWidget()){
        parentWidget() -> show();
    }
    close();
}

