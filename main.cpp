#include "gamewindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    qDebug() <<"DEBUT !! \n";
    QApplication a(argc, argv);
    GameWindow w;
    w.show();
    return QApplication::exec();
}
