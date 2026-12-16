#ifndef TETROMINOE_H
#define TETROMINOE_H

#include <QPoint>
#include <iostream>

#include "block.h"


class Tetrominoe
{    
    TetrominoeType type;
    QPoint position;

public:    
    explicit Tetrominoe(TetrominoeType type);

    QPoint getPosition() const;
    bool setPosition(QPoint newPosition);

    Block relativeMatrix[4][4];

    TetrominoeType getType() const;
    void setType(TetrominoeType newType);

    void rotate(bool clockWise);
};

#endif // TETROMINOE_H
