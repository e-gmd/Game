#ifndef GAMEBOARD_H
#define GAMEBOARD_H

#include <QWidget>
#include <QPushButton>
#include <QLayout>
#include <QLabel>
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
    virtual bool play(Player player, Move * move) = 0;
    virtual void start() = 0;
    virtual void lockAllCells() = 0;
    virtual PlayerStyle getStyle(Player player) = 0;

signals:
    void cellClicked(Move * move);
    void gameFinished(Player winner);

protected:
    std::unique_ptr<Game> _game;

};


#endif // GAMEBOARD_H
