#include "gamewindow.h"
#include "ui_gamewindow.h"
#include <QDebug>

GameWindow::GameWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::GameWindow)
{
    qDebug() <<"Game Window created \n";
    ui->setupUi(this);
    ui->gameBoard->setBoardSize(3, 3);
    _tController = new TicTacToeControler(ui->gameBoard, ui->resetButton, ui->finishLabel, ui->winnerLabel);

}

GameWindow::~GameWindow()
{
    delete ui;
}



void GameWindow::on_resetButton_clicked()
{
    //qDebug() <<"test12test \n";
    _tController->onResetButtonClick();
}

