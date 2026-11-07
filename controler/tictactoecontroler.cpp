#include "tictactoecontroler.h"

TicTacToeControler::TicTacToeControler(GameBoard* board, QPushButton* reset,
                                       QLabel* fLabel, QLabel* wLabel):
    _board(board), _current_player(PLAYER1), _resetButton(reset),
    _finishLabel(fLabel), _winnerLabel(wLabel)
{
    connect(_board, &GameBoard::cellClicked,this,&TicTacToeControler::onCellClick);
    _game=std::make_unique<TicTacToe>();
    _game->start();
}

void TicTacToeControler::onCellClick(int row, int col){
    _board->setCell(_current_player, row, col);
    TicTacToeMove move(row, col);

    _game->play(_current_player,move);

    _resetButton->setEnabled(true);

    if (PLAYER1 == _current_player)
        _current_player = PLAYER2;
    else
        _current_player = PLAYER1;

    if(_game->isFinished()){
        gameFinished();
    }
}


void TicTacToeControler::onResetButtonClick(){
    _game->start();
    _board->reset();
    _resetButton->setEnabled(false);
    _finishLabel->setText("");
    _winnerLabel->setText("");

}

void TicTacToeControler::gameFinished(){
    _finishLabel->setText("GAME OVER");
    _board->lockAllCells();
    _winnerLabel->setText(QString("The winner is %1").arg(getStyle(_game->getWinner()).symbol));
    qDebug() <<"GAME OVER\n";
}
