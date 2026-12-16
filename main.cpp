#include "wallview.h"
#include "maincontroller.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    MainModel model;
    MainController controller(&model, argc, argv);
    model.setController(&controller);
    WallView w(&model, &controller);
    w.show();
    return controller.run();
}
