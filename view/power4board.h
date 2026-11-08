#ifndef POWER4BOARD_H
#define POWER4BOARD_H

#include "gameboard.h"
#include "model/Power4/Power4.h"

class Power4Board : public GameBoard
{
public:
    Power4Board(QWidget *parent = nullptr);
    bool play(Player player, Move * move) override;
    void start() override;
    void lockAllCells() override;
    PlayerStyle getStyle(Player player) override;


private:
    int _rows;
    int _columns;
    std::vector<std::vector<QLabel*>> cases;
    std::vector<QPushButton*> buttons;

};

#endif // POWER4BOARD_H
