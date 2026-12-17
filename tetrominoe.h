#ifndef TETROMINOE_H
#define TETROMINOE_H

#include <iostream>

#include "block.h"

struct Point{
    int x;
    int y;
};

enum class Move{
    UP,DOWN,LEFT,RIGHT
};

class Tetrominoe
{    
    TetrominoeType type;
    Point position;

public:    
    explicit Tetrominoe(TetrominoeType type);

    Point getPosition() const;
    bool setPosition(Point newPosition);

    bool move(Move direction);

    Block relativeMatrix[4][4];

    TetrominoeType getType() const;
    void setType(TetrominoeType newType);

    void rotate(bool clockWise);
};

#endif // TETROMINOE_H
