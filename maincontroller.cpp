#include "maincontroller.h"

MainController::MainController(MainModel* mainModel, int argc, char *argv[])
    : mainModel(mainModel)
{
    mainThread = new QApplication(argc, argv);
}

 MainController::~MainController()
{
     delete mainThread;
}

int MainController::run()
{
    tetrominoe = new Tetrominoe(TetrominoeType::T,3);
    // tetrominoFactory = new TetrominoeFactory();
    // tetrominoe = tetrominoFactory->create();

    mainModel->setTetrominoe(tetrominoe);
    mainModel->updateModel();

    return mainThread->exec();
}
