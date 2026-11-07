#include "gamecontroler.h"

GameControler::GameControler(GameBoard* board, QPushButton* reset,
                                       QLabel* fLabel, QLabel* wLabel, GameType type):
    _board(board), _current_player(PLAYER1), _resetButton(reset),
    _finishLabel(fLabel), _winnerLabel(wLabel)
{
    connect(_board, &GameBoard::cellClicked,this,&GameControler::onCellClick);

    switch (type) {
    case TICTACTOE:
        _game=std::make_unique<TicTacToe>();
        break;
    case POWER4:
        _game=std::make_unique<Power4>();
    default:
        break;
    }
    _game->start();
}

void GameControler::onCellClick(Move* move){


    _board->setCell(_current_player, move);

    if(_game->play(_current_player,*move)){
        _resetButton->setEnabled(true);

        if (PLAYER1 == _current_player)
            _current_player = PLAYER2;
        else
            _current_player = PLAYER1;

        if(_game->isFinished()){
            gameFinished();
        }
    }
    else{
        qDebug() <<"Wrong move !! \n";
    }

}


void GameControler::onResetButtonClick(){
    _game->start();
    _board->reset();
    _resetButton->setEnabled(false);
    _finishLabel->setText("");
    _winnerLabel->setText("");

}

void GameControler::gameFinished(){
    _finishLabel->setText("GAME OVER");
    _board->lockAllCells();
    _winnerLabel->setText(QString("The winner is %1").arg(_board->getStyle(_game->getWinner()).symbol));
    qDebug() <<"GAME OVER\n";
}
