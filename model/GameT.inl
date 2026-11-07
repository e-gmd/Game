#ifndef GAMET_INL
#define GAMET_INL

#include <iostream>
#include "GameT.h"


template<unsigned int W, unsigned int H>

bool GameT<W, H>::isFinished() const {
    if(getWinner()) return true;
    for(auto& row : grid_) {
        for(auto& cell : row) {
            if(cell == EMPTY)
                return false;
        }
    }
    return true;
}

template<unsigned int W, unsigned int H>
void GameT<W, H>::start() {
    for(auto& row : grid_) {
        for(auto& cell : row)
            cell =EMPTY;
    }
}

#endif // GAMET_INL
