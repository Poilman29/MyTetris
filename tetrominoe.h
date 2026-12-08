#ifndef TETROMINOE_H
#define TETROMINOE_H

#include <QObject>
#include <QDebug>
#include <QPoint>

#include "block.h"


class Tetrominoe : public QObject
{
    Q_OBJECT

    TetrominoeType type;
    QPoint position;
    int size;

public:
    explicit Tetrominoe(TetrominoeType type, int size, QObject *parent = nullptr);
    ~Tetrominoe();

    QPoint getPosition() const;
    bool setPosition(QPoint newPosition);

    Block** relativeMatrix;

    TetrominoeType getType() const;
    void setType(TetrominoeType newType);

    void rotate(bool clockWise);

};

#endif // TETROMINOE_H
