#ifndef GAMEWINDOW_H
#define GAMEWINDOW_H

#include <QMainWindow>
#include "controler/gamecontroler.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class GameWindow;
}
QT_END_NAMESPACE

class GameWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit GameWindow(QWidget *parent = nullptr);
    ~GameWindow() override;

private slots :
    void on_resetButton_clicked();

private:
    Ui::GameWindow *ui;
    GameControler* _tControler;
    GameControler* _p4Controler;
};
#endif // GAMEWINDOW_H
