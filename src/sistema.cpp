#include "sistema.h"

Sistema::Sistema(QApplication& app) {
    this->app = &app;

    this->logica = new Logica();
    this->conversor = new Conversor();
    this->gui = new GUI();
    this->mainWindowController = new MainWindowController(this);
    this->pessoaGUIController = new PessoaGUIController(this);
    this->pessoaFormGUIController = new PessoaFormGUIController(this);

    this->pessoaService = new PessoaService(this);
}

Sistema::~Sistema() {
    delete logica;
    delete gui;
    delete conversor;
    delete mainWindowController;
    delete pessoaGUIController;
    delete pessoaFormGUIController;
    delete pessoaService;
}

void Sistema::inicializa() {
    gui->getMainWindow()->setMainWindowListener(mainWindowController);
    gui->getPessoaGUI()->setPessoaGUIListener(pessoaGUIController);
    gui->getPessoaFormGUI()->setPessoaFormGUIListener(pessoaFormGUIController);

    logica->connectToDB();
}

Logica* Sistema::getLogica() {
    return logica;
}

GUI* Sistema::getGUI() {
    return gui;
}

Conversor* Sistema::getConversor() {
    return conversor;
}

PessoaService* Sistema::getPessoaService() {
    return pessoaService;
}

QApplication* Sistema::getQApplication() {
    return app;
}
