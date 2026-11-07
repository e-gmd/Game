//
// Created by eii on 11/6/24.
//

#ifndef POWER4_H
#define POWER4_H
#include "../GameT.h"


class Power4 :public GameT<7,6>{
public:
    bool play(Player player, Move& move) override;
    Player getWinner() const override;
};

#endif //POWER4_H
