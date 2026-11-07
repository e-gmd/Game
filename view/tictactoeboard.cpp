#include "tictactoeboard.h"


TicTacToeBoard::TicTacToeBoard(QWidget *parent) : GameBoard{parent}{

    _rows=3;
    _columns=3;

    auto* layout = new QGridLayout(this);

    buttons.resize(_rows, std::vector<QPushButton*>(_columns, nullptr));


    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j] = new QPushButton();

            layout->addWidget(buttons[i][j], i, j);

            TicTacToeMove* move= new TicTacToeMove(i,j);

            connect(buttons[i][j], &QPushButton::clicked,this,[this, move](){
                emit cellClicked(move);
            });
        }
    }
}


void TicTacToeBoard::setCell(Player player, Move* move){

    TicTacToeMove* tmove = dynamic_cast<TicTacToeMove*>(move);
    int row = tmove->row;
    int col = tmove->col;
    buttons[row][col]->setEnabled(false);

    buttons[row][col]->setText(getStyle(player).symbol);
    buttons[row][col]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(player)).color.name()));
}


void TicTacToeBoard::reset(){
    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j]->setEnabled(true);
            buttons[i][j]->setText(QString(getStyle(Player(0)).symbol));
            buttons[i][j]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(0)).color.name()));
        }
    }
}

void TicTacToeBoard::lockAllCells(){
    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[i][j]->setEnabled(false);
        }
    }
}

PlayerStyle TicTacToeBoard::getStyle(Player player){

    const std::array<PlayerStyle, 3> styles = {{
        {Qt::gray, ""},
        {Qt::red, "X"},
        {Qt::blue, "O"}
    }};

    return styles[static_cast<int>(player)];
}

