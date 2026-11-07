#ifndef TICTACTOE_H
#define TICTACTOE_H

#include "../GameT.h"
#include "TicTacToeMove.h"


class TicTacToe : public GameT<3,3>{
public:
    bool play(Player player, Move& move) override;
    bool isValid(int row, int col);
    bool isEmpty(int row, int col);
    Player getWinner() const override;
};


#endif //TICTACTOE_H
