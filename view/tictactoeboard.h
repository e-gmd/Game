#ifndef TICTACTOEBOARD_H
#define TICTACTOEBOARD_H

#include "gameboard.h"
#include "model/TicTacToe/TicTacToe.h"

class TicTacToeBoard : public GameBoard
{
public:
    TicTacToeBoard(QWidget *parent = nullptr);
    bool play(Player player, Move * move) override;
    void start() override;
    void lockAllCells() override;
    PlayerStyle getStyle(Player player) override;


private:
    int _rows;
    int _columns;
    std::vector<std::vector<QPushButton*>> buttons;
};

#endif // TICTACTOEBOARD_H
