#include "TicTacToe.h"

bool TicTacToe::isValid(int row, int col){
    if (col>=grid_[0].size() ||col<0 ||row>=grid_[0].size() ||row<0) {
        //std::cerr << "Invalid case entered!" << std::endl;
        return false;
    }
    return true;
}

bool TicTacToe::isEmpty(int row, int col){
    if (grid_[col][row]) {
        //std::cerr << "Full case !!" << std::endl;
        return false;
    }
    return true;
}

bool TicTacToe::play(Player player, Move& move) {

    const auto& ticTacToeMove = dynamic_cast<const TicTacToeMove&>(move);

    int row = ticTacToeMove.row;
    int col = ticTacToeMove.col;


    if(!isValid(row,col)||!isEmpty(row,col)){
        return false;
    }

    grid_[col][row] = player;
    return true;
}
Player TicTacToe::getWinner() const {
    Player winner;
    for(int row = 0; row<grid_.size(); row++) {
        for(int col = 0; col<grid_[row].size(); col++) {
            Player cell = grid_[row][col];
            if(cell!= EMPTY) {
                /**verification en bas*/
                if(row==0) {
                    winner = cell;
                    for(int i =0; i<grid_.size(); i++) {
                        if(winner !=grid_[row+i][col])
                            winner = EMPTY;
                    }
                    if (winner) return winner;

                }
                /**verification à droite*/
                if(col==0) {
                    winner = cell;
                    for(int i =0; i<grid_.size(); i++) {
                        if(winner !=grid_[row][col+i])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
                /**verification en bas droite*******/
                if(row==0&&col==0) {
                    winner = cell;
                    for(int i =0; i<grid_.size(); i++) {
                        if(winner !=grid_[row+i][col+i])
                            winner = EMPTY;
                    }
                    if (winner)return winner;
                }
                /**verification en bas à gauche*******/
                if(row==0&&col==grid_.size()-1) {
                    winner = cell;
                    for(int i =0; i<grid_.size(); i++) {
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
