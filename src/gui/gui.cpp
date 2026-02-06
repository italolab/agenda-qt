#include "gui.h"

GUI::GUI() {
    this->mainWindow = new MainWindow();
    this->pessoaGUI = new PessoaGUI();
    this->pessoaFormGUI = new PessoaFormGUI();
}

GUI::~GUI() {
    delete mainWindow;
    delete pessoaGUI;
    delete pessoaFormGUI;
}

MainWindow* GUI::getMainWindow() {
    return mainWindow;
}

PessoaGUI* GUI::getPessoaGUI() {
    return pessoaGUI;
}

PessoaFormGUI* GUI::getPessoaFormGUI() {
    return pessoaFormGUI;
}
