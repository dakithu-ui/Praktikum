#include "UI-Folder/system.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    System w;
    w.show();
    return QApplication::exec();
}
