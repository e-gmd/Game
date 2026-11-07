//
// Created by eii on 11/6/24.
//

#include "Power4.h"


bool Power4::play(Player player, Move& move) {
    char p;
    //player == PLAYER1 ? p = getDisplayPlayer1() : p=getDisplayPlayer2();

    // std::cout << "Your turn PLAYER"<< p <<" enter a column number !" <<std::endl;
    // int col;
    // std::cin >> col;
    // std::cout<<"Player"<<p<<" choose : "<<col<<std::endl;
    // if (col>=grid_[0].size() ||col<0) {
    //     std::cerr << "Invalid column number entered!" << std::endl;
    //     return false;
    // }
    // for (int row = grid_.size() - 1; row >= 0; --row) {
    //     if (grid_[row][col] == EMPTY) {
    //         grid_[row][col] = player;
    //         return true;
    //     }
    // }
    // std::cerr << "Full column !!" << std::endl;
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
                if(row<=grid_.size()-WIN_LENGTH) {
                    winner = cell;
                    for(int i =0; i<WIN_LENGTH; i++) {
                        if(winner !=grid_[row+1][col])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
                /**verification à droite*/
                if(col<=grid_[row].size()-WIN_LENGTH) {
                    winner = cell;
                    for(int i =0; i<WIN_LENGTH; i++) {
                        if(winner !=grid_[row][col+i])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
                /**verification en bas droite*******/
                if(row<=grid_.size()-WIN_LENGTH&&col<=grid_[row].size()-WIN_LENGTH) {
                    winner = cell;
                    for(int i =0; i<WIN_LENGTH; i++) {
                        if(winner !=grid_[row+i][col+i])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
                /**verification en bas à gauche*******/
                if(row<=grid_.size()-WIN_LENGTH&&col>WIN_LENGTH-2) {
                    winner = cell;
                    for(int i =0; i<WIN_LENGTH; i++) {
                        if(winner !=grid_[row+i][col-i])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
            }
        }
    }
    return EMPTY;
}
