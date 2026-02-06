#ifndef MAINWINDOWCONTROLLER_H
#define MAINWINDOWCONTROLLER_H

#include "../gui/mainwindow/mainwindowlistener.h"

class MainWindowController : public MainWindowListener {

private:
    void* sistema;

public:
    MainWindowController(void* sistema);

    void pessoasBTClicked();
    void windowClosed();

};

#endif // MAINWINDOWCONTROLLER_H
