#ifndef GUI_H
#define GUI_H

#include "mainwindow/mainwindow.h"
#include "pessoa/pessoagui.h"
#include "pessoa/form/pessoaformgui.h"

class GUI {

private:
    MainWindow* mainWindow;
    PessoaGUI* pessoaGUI;
    PessoaFormGUI* pessoaFormGUI;

public:
    GUI();
    ~GUI();

    MainWindow* getMainWindow();
    PessoaGUI* getPessoaGUI();
    PessoaFormGUI* getPessoaFormGUI();

};

#endif // GUI_H
