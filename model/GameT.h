#ifndef GAME_TEMPLATE_GAMET_H
#define GAME_TEMPLATE_GAMET_H

#include <vector>

#include "Game.h"


template<unsigned int W, unsigned int H>
class GameT  : public Game{
public:

    GameT():grid_(H,std::vector<Player>(W,EMPTY)){}
    bool isFinished()const override;

    void start() override;


protected:
    std::vector<std::vector<Player>> grid_;

};

#include "GameT.inl"

#endif //GAME_TEMPLATE_GAMET_H
