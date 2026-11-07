#ifndef TICTACTOEBOARD_H
#define TICTACTOEBOARD_H

#include "gameboard.h"
#include "model/TicTacToe/TicTacToeMove.h"

class TicTacToeBoard : public GameBoard
{
public:
    TicTacToeBoard(QWidget *parent = nullptr);
    void setCell(Player player, Move * move) override;
    void reset() override;
    void lockAllCells() override;
    PlayerStyle getStyle(Player player) override;


private:
    int _rows;
    int _columns;
    std::vector<std::vector<QPushButton*>> buttons;
};

#endif // TICTACTOEBOARD_H
