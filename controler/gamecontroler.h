#ifndef GAMECONTROLER_H
#define GAMECONTROLER_H

#include <QObject>
#include "view/gameboard.h"
#include "model/TicTacToe/TicTacToe.h"
#include "model/Power4/Power4.h"
#include <QLabel>

enum GameType { TICTACTOE, POWER4 } ;

class GameControler : public QObject
{
    Q_OBJECT
public:
    GameControler(GameBoard* board, QPushButton* reset, QLabel* fLabel, QLabel* wLabel, GameType type);
    void onResetButtonClick();
    void gameFinished();

private slots:
    void onCellClick(Move* move);

private:
    GameBoard* _board;
    std::unique_ptr<Game> _game;
    Player _current_player;

    QPushButton* _resetButton;
    QLabel* _finishLabel;
    QLabel* _winnerLabel;

};

#endif // GAMECONTROLER_H
