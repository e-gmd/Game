#ifndef TICTACTOECONTROLER_H
#define TICTACTOECONTROLER_H

#include <QObject>
#include "view/gameboard.h"
#include "model/TicTacToe/TicTacToe.h"
#include <QLabel>

class TicTacToeControler : public QObject
{
    Q_OBJECT
public:
    TicTacToeControler(GameBoard* board, QPushButton* reset, QLabel* fLabel, QLabel* wLabel);
    void onResetButtonClick();
    void gameFinished();

private slots:
    void onCellClick(int row, int col);

private:
    GameBoard* _board;
    std::unique_ptr<Game> _game;
    Player _current_player;

    QPushButton* _resetButton;
    QLabel* _finishLabel;
    QLabel* _winnerLabel;

};

#endif // TICTACTOECONTROLER_H
