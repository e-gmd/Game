#include "gamecontroler.h"

GameControler::GameControler(GameBoard* board, QPushButton* reset,
                                       QLabel* warnLabel, QLabel* winLabel):
    _board(board), _current_player(PLAYER1), _resetButton(reset),
    _warningLabel(warnLabel), _winnerLabel(winLabel)
{
    connect(_board, &GameBoard::cellClicked,this,&GameControler::onCellClick);
    connect(_board, &GameBoard::gameFinished,this,&GameControler::onGameFinished);

    _board->start();

}

void GameControler::onCellClick(Move* move){

    _warningLabel->setText("");
    if(_board->play(_current_player,move)){
        _resetButton->setEnabled(true);

        if (PLAYER1 == _current_player)
            _current_player = PLAYER2;
        else
            _current_player = PLAYER1;

    }
    else{
        _warningLabel->setText("Wrong move, try again !");
    }

}


void GameControler::onResetButtonClick(){

    _board->start();
    _resetButton->setEnabled(false);
    _warningLabel->setText("");
    _winnerLabel->setText("");

}

void GameControler::onGameFinished(Player winner){
    _warningLabel->setText("GAME OVER");
    _winnerLabel->setText(QString("The winner is %1").arg(_board->getStyle(winner).symbol));
}
