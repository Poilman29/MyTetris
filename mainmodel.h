#ifndef MAINMODEL_H
#define MAINMODEL_H

#include <ostream>
#include <math.h>

#include "tetrominoe.h"
#include "maincontroller.h"

class MainController;

class MainModel
{
public:
    explicit MainModel();

    void setControllerReference(MainController *mainController);

    Block& getBlock(int x, int y);

    Tetrominoe *getTetrominoe() const;
    void setTetrominoe(Tetrominoe *newTetrominoe);

    void updateModel();
    void changeTetrominoeType();

private :
    Block matrix[20][10];
    Tetrominoe* tetrominoe;

    MainController* mainController;
};

#endif // MAINMODEL_H
