#include "wallview.h"
#include "maincontroller.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    MainModel model;
    MainController controller(&model, argc, argv);
    model.setControllerReference(&controller);
    WallView view(&model, &controller);
    controller.setWallViewReference(&view);
    view.show();
    return controller.run();
}
