#ifndef TICTACTOEMOVE_H
#define TICTACTOEMOVE_H

#include "../Move.h"


class TicTacToeMove : public Move
{
public:
    int row;
    int col;

    TicTacToeMove(int r, int c) : row(r), col(c) {}
};


#endif // TICTACTOEMOVE_H
