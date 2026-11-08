#ifndef GAMECONTROLER_H
#define GAMECONTROLER_H

#include <QObject>
#include "view/gameboard.h"
#include <QLabel>


class GameControler : public QObject
{
    Q_OBJECT
public:
    GameControler(GameBoard* board, QPushButton* reset, QLabel* fLabel, QLabel* wLabel);
    void onResetButtonClick();
    void gameFinished();

private slots:
    void onCellClick(Move* move);
    void onGameFinished(Player winner);

private:
    GameBoard* _board;
    Player _current_player;

    QPushButton* _resetButton;
    QLabel* _warningLabel;
    QLabel* _winnerLabel;

};

#endif // GAMECONTROLER_H
