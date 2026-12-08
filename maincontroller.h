#ifndef MAINCONTROLLER_H
#define MAINCONTROLLER_H

#include <QApplication>

#include "mainmodel.h"
#include "tetrominoefactory.h"

class MainController
{    
    QApplication* mainThread;
    MainModel* mainModel;

    TetrominoeFactory* tetrominoFactory;
    Tetrominoe* tetrominoe;

public:
    MainController(MainModel *mainModel, int argc, char *argv[]);
    ~MainController();
    int run();
};

#endif // MAINCONTROLLER_H
