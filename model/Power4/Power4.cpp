//
// Created by eii on 11/6/24.
//

#include "Power4.h"

bool Power4::isValid(int col){
    if (col>=grid_[0].size() ||col<0) {
        //std::cerr << "Invalid column number entered!" << std::endl;
        return false;
    }
    return true;
}

int Power4::getEmptyCaseRow(int col){
    for (int row = grid_.size()-1; row >= 0; --row) {     //check if the collumn is full
        if (grid_[row][col] == EMPTY) {
            return row;
        }
    }
    return -1;
}



bool Power4::play(Player player, Move& move) {

    const auto& power4Move = dynamic_cast<const Power4Move&>(move);

    int col = power4Move.col;
    int row = getEmptyCaseRow(col);

    if (row>=0){
        grid_[row][col] = player;
        return true;
    }
    //std::cerr << "Full column !!" << std::endl;
    return false;
}



Player Power4::getWinner() const {
    const int WIN_LENGTH = 4;
    Player winner;
    for(int row = 0; row<grid_.size(); row++) {
        for(int col = 0; col<grid_[row].size(); col++) {

            Player cell = grid_[row][col];

            if(cell!= EMPTY) {
                /**verification en bas*/
                if(row + WIN_LENGTH <= grid_.size()) {
                    winner = cell;
                    for(int i = 1; i < WIN_LENGTH; i++) {
                        if(winner !=grid_[row+i][col]){
                            winner = EMPTY;
                            break;
                        }
                    }
                    if (winner) return winner;
                }
                /**verification à droite*/
                if(col + WIN_LENGTH <= grid_[row].size()) {
                    winner = cell;
                    for(int i =1; i < WIN_LENGTH; i++) {
                        if(winner !=grid_[row][col+i]){
                            winner = EMPTY;
                            break;
                        }
                    }
                    if (winner) return winner;
                }
                /**verification en bas droite*******/
                if(row + WIN_LENGTH <= grid_.size() && col + WIN_LENGTH <= grid_[row].size()) {
                    winner = cell;
                    for(int i =1; i < WIN_LENGTH; i++) {
                        if(winner != grid_[row+i][col+i]){
                            winner = EMPTY;
                            break;
                        }
                    }
                    if (winner) return winner;
                }
                /**verification en bas à gauche*******/
                if(row + WIN_LENGTH <= grid_.size() && col >= WIN_LENGTH-1) {
                    winner = cell;
                    for(int i =1; i<WIN_LENGTH; i++) {
                        if(winner !=grid_[row+i][col-i]){
                            winner = EMPTY;
                            break;
                        }
                    }
                    if (winner) return winner;
                }
            }
        }
    }
    return EMPTY;
}

