#ifndef SISTEMA_H
#define SISTEMA_H

#include <QApplication>

#include "logica/logica.h"
#include "gui/gui.h"
#include "util/conversor.h"
#include "controller/mainwindowcontroller.h"
#include "controller/pessoaguicontroller.h"
#include "controller/pessoaformguicontroller.h"

#include "service/pessoaservice.h"

class Sistema {

private:
    QApplication* app;
    Logica* logica;
    GUI* gui;
    Conversor* conversor;

    MainWindowController* mainWindowController;
    PessoaGUIController* pessoaGUIController;
    PessoaFormGUIController* pessoaFormGUIController;

    PessoaService* pessoaService;

public:
    Sistema(QApplication& app);
    ~Sistema();

    void inicializa();

    Logica* getLogica();
    GUI* getGUI();
    Conversor* getConversor();
    QApplication* getQApplication();

    PessoaService* getPessoaService();

};

#endif // SISTEMA_H
