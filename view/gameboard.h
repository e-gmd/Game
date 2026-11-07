#ifndef GAMEBOARD_H
#define GAMEBOARD_H

#include <QWidget>
#include <QPushButton>
#include <QLayout>
#include "model/Game.h"

struct PlayerStyle {
    QColor color;
    const char* symbol;
};


class GameBoard : public QWidget
{
    Q_OBJECT
public:
    GameBoard(QWidget *parent = nullptr);
    void setBoardSize(int rows=3, int cols=3);
    void setCell(Player player, int row, int col);
    void reset();
    void lockAllCells();



signals:
    void cellClicked(int row, int col);

private:
    int _rows;
    int _columns;
    std::vector<std::vector<QPushButton*>> buttons;
};

PlayerStyle getStyle(Player player);

#endif // GAMEBOARD_H
