#include "gamewindow.h"
#include "ui_gamewindow.h"
#include <QDebug>

GameWindow::GameWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::GameWindow)
{
    qDebug() <<"Game Window created \n";
    ui->setupUi(this);
    _tControler = new GameControler(ui->tBoard, ui->resetButton, ui->warningLabel, ui->winnerLabel);
    _p4Controler = new GameControler(ui->p4Board, ui->resetButton, ui->warningLabel, ui->winnerLabel);

}

GameWindow::~GameWindow()
{
    delete ui;
}



void GameWindow::on_resetButton_clicked()
{
    _tControler->onResetButtonClick();
    _p4Controler->onResetButtonClick();
}

