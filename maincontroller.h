#ifndef MAINCONTROLLER_H
#define MAINCONTROLLER_H

#include <QApplication>

#include "mainmodel.h"
#include "wallview.h"

class MainModel;
class WallView;

class MainController
{    
    QApplication* mainThread;
    MainModel* mainModel;

    Tetrominoe* tetrominoe;

    WallView* wallView;

public:
    MainController(MainModel *mainModel, int argc, char *argv[]);
    ~MainController();

    void setWallViewReference(WallView* wallView);

    void modelUpdated();

    int run();
};

#endif // MAINCONTROLLER_H
