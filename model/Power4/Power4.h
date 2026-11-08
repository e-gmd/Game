//
// Created by eii on 11/6/24.
//

#ifndef POWER4_H
#define POWER4_H
#include "../GameT.h"
#include "power4move.h"


class Power4 :public GameT<6,7>{
public:
    bool play(Player player, Move& move) override;
    bool isValid(int col);
    int getEmptyCaseRow(int col);
    Player getWinner() const override;

    int rowSize(){return  grid_.size();}
    int colSize(){return grid_[0].size();}
};

#endif //POWER4_H
