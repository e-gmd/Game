#ifndef GAMEBOARD_H
#define GAMEBOARD_H

#include <QWidget>
#include <QPushButton>
#include <QLayout>
#include "model/Game.h"
#include "model/Move.h"

struct PlayerStyle {
    QColor color;
    const char* symbol;
};


class GameBoard : public QWidget
{
    Q_OBJECT
public:
    GameBoard(QWidget *parent = nullptr) : QWidget{parent}{}
    //virtual void setBoardSize(int rows=3, int cols=3) = 0;
    virtual void setCell(Player player, Move * move) = 0;
    virtual void reset() = 0;
    virtual void lockAllCells() = 0;
    virtual PlayerStyle getStyle(Player player) = 0;



signals:
    void cellClicked(Move * move);

};


#endif // GAMEBOARD_H
