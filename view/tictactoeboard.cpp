#include "tictactoeboard.h"


TicTacToeBoard::TicTacToeBoard(QWidget *parent) : GameBoard{parent}{

    _game=std::make_unique<TicTacToe>();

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


bool TicTacToeBoard::play(Player player, Move* move){

    if(!_game->play(player,*move)){
        return false;
    }

    TicTacToeMove* tmove = dynamic_cast<TicTacToeMove*>(move);
    int row = tmove->row;
    int col = tmove->col;

    buttons[row][col]->setEnabled(false);
    buttons[row][col]->setText(getStyle(player).symbol);
    buttons[row][col]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(player)).color.name()));

    if(_game->isFinished()){
        lockAllCells();
        emit gameFinished(_game->getWinner());
    }

    return true;
}


void TicTacToeBoard::start(){
    _game->start();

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
        {Qt::darkRed, "X"},
        {Qt::darkBlue, "O"}
    }};

    return styles[static_cast<int>(player)];
}

