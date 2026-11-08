#include "power4board.h"


Power4Board::Power4Board(QWidget *parent) : GameBoard{parent}{

    _game=std::make_unique<Power4>();

    Power4* p4 = dynamic_cast<Power4*>(_game.get());

    _rows=p4->rowSize();;
    _columns=p4->colSize();

    auto* Layout = new QGridLayout(this);

    cases.resize(_rows, std::vector<QLabel*>(_columns, nullptr));
    buttons.resize(_columns, nullptr);

    for (int i = 0; i < _rows+1; i++) {
        for (int j = 0; j < _columns; j++) {
            if (i==0){
                buttons[j] = new QPushButton();
                Layout->addWidget(buttons[j], 0, j);

                Power4Move* move = new Power4Move(j);
                connect(buttons[j], &QPushButton::clicked,this,[this, move](){emit cellClicked(move);});

            }else{
                cases[i-1][j] = new QLabel();
                Layout->addWidget(cases[i-1][j], i, j);
            }
        }
    }
}


bool Power4Board::play(Player player, Move* move){

    Power4* p4 = dynamic_cast<Power4*>(_game.get());

    Power4Move* tmove = dynamic_cast<Power4Move*>(move);
    int col = tmove->col;
    int row = p4->getEmptyCaseRow(col);


    if(row==-1 || !_game->play(player,*move)){
        return false;
    }

    cases[row][col]->setText(getStyle(player).symbol);
    cases[row][col]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(player)).color.name()));

    if(_game->isFinished()){
        lockAllCells();
        emit gameFinished(_game->getWinner());
    }

    return true;
}


void Power4Board::start(){
    _game->start();

    for (int i = 0; i < _rows; i++) {
        for (int j = 0; j < _columns; j++) {

            buttons[j]->setEnabled(true);
            cases[i][j]->setText(QString(getStyle(Player(0)).symbol));
            cases[i][j]->setStyleSheet(QString("background-color: %1;").arg(getStyle(Player(0)).color.name()));
        }
    }
}

void Power4Board::lockAllCells(){
    for (int j = 0; j < _columns; j++) {

        buttons[j]->setEnabled(false);
    }
}

PlayerStyle Power4Board::getStyle(Player player){

    const std::array<PlayerStyle, 3> styles = {{
        {Qt::gray, ""},
        {Qt::darkRed, "X"},
        {Qt::darkYellow, "O"}
    }};

    return styles[static_cast<int>(player)];
}

