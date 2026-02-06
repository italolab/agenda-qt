#include <QApplication>
#include <QObject>

#include "sistema.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    Sistema* sistema = new Sistema(a);
    sistema->inicializa();

    sistema->getGUI()->getMainWindow()->show();

    return a.exec();

}
