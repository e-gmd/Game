#ifndef GAME_TEMPLATE_GAME_H
#define GAME_TEMPLATE_GAME_H


#include "Move.h"


enum Player {
    EMPTY, PLAYER1, PLAYER2
};


class Game {
public:

    virtual bool isFinished() const = 0;

    virtual Player getWinner() const = 0;


    virtual void start() = 0;

    virtual bool play(Player player, Move& move) = 0;

};



#endif //GAME_TEMPLATE_GAME_H
