#ifndef MAINMODEL_H
#define MAINMODEL_H

#include <QObject>
#include <QVector>
#include <QDebug>
#include <QTimer>
#include <ostream>
#include <math.h>

#include "tetrominoe.h"
#include "maincontroller.h"

class MainController;

class MainModel : public QObject
{
    Q_OBJECT
public:
    explicit MainModel(QObject *parent = nullptr);

    void setControllerReference(MainController *mainController);

    Block& getBlock(int x, int y);

    Tetrominoe *getTetrominoe() const;
    void setTetrominoe(Tetrominoe *newTetrominoe);

    void updateModel();

private :
    Block matrix[20][10];
    Tetrominoe* tetrominoe;

    MainController* mainController;

public slots :
    void changeTetrominoeType();

// signals:
//     void modelUpdated();

};

#endif // MAINMODEL_H
