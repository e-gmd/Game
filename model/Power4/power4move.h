#ifndef POWER4MOVE_H
#define POWER4MOVE_H

#include "../Move.h"

class Power4Move : public Move
{
public:
    int col;
    Power4Move(int c) : col(c){}
};

#endif // POWER4MOVE_H
