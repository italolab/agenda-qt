
#include "mainwindowcontroller.h"

#include "../sistema.h"

MainWindowController::MainWindowController(void* sistema) {
    this->sistema = sistema;
}

void MainWindowController::pessoasBTClicked() {
    Sistema* sis = (Sistema*)sistema;
    sis->getGUI()->getPessoaGUI()->show();
}

void MainWindowController::windowClosed() {
    Sistema* sis = (Sistema*)sistema;
    sis->getQApplication()->quit();
}
