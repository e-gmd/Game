QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    controler/gamecontroler.cpp \
    main.cpp \
    gamewindow.cpp \
    model/Power4/Power4.cpp \
    model/TicTacToe/TicTacToe.cpp \
    view/power4board.cpp \
    view/tictactoeboard.cpp

HEADERS += \
    controler/gamecontroler.h \
    gamewindow.h \
    model/Game.h \
    model/GameT.h \
    model/GameT.inl \
    model/Move.h \
    model/Power4/Power4.h \
    model/Power4/power4move.h \
    model/TicTacToe/TicTacToe.h \
    model/TicTacToe/TicTacToeMove.h \
    view/gameboard.h \
    view/power4board.h \
    view/tictactoeboard.h

FORMS += \
    gamewindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
