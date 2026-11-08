#ifndef GAMET_INL
#define GAMET_INL

#include <iostream>
#include "GameT.h"


template<unsigned int H, unsigned int W>
bool GameT<H, W>::isFinished() const {
    if(getWinner()) return true;
    for(auto& row : grid_) {
        for(auto& cell : row) {
            if(cell == EMPTY)
                return false;
        }
    }
    return true;
}

template<unsigned int H, unsigned int W>
void GameT<H, W>::start() {
    for(auto& row : grid_) {
        for(auto& cell : row)
            cell =EMPTY;
    }
}

#endif // GAMET_INL
