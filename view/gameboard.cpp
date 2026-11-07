#include "gameboard.h"

GameBoard::GameBoard(QWidget *parent)
    : QWidget{parent}
{
    _rows=3;
    _columns=3;
}


void GameBoard::setBoardSize(int rows, int cols){

    _rows=rows;
    _columns=cols;

    auto* layout = new QGridLayout(this);

    buttons.resize(_rows, std::vector<QPushButton*>(_columns, nullptr));


    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j] = new QPushButton();

            layout->addWidget(buttons[i][j], i, j);

            connect(buttons[i][j], &QPushButton::clicked,this,
                    [this, i, j]() {emit cellClicked(i, j);});
        }
    }
}

PlayerStyle getStyle(Player player){

    const std::array<PlayerStyle, 3> styles = {{
        {Qt::gray, ""},
        {Qt::red, "X"},
        {Qt::blue, "O"}
    }};

    return styles[static_cast<int>(player)];
}


void GameBoard::setCell(Player player, int row, int col){
    buttons[row][col]->setEnabled(false);

    buttons[row][col]->setText(getStyle(player).symbol);
    buttons[row][col]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(player)).color.name()));
}


void GameBoard::reset(){
    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j]->setEnabled(true);
            buttons[i][j]->setText(QString(getStyle(Player(0)).symbol));
            buttons[i][j]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(0)).color.name()));
        }
    }
}

void GameBoard::lockAllCells(){
    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j]->setEnabled(false);
        }
    }
}
