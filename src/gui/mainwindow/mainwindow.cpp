#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->pessoasBT, SIGNAL(clicked()), this, SLOT(pessoasBTClicked()));

    this->listener = nullptr;

    //QMessageBox::information(nullptr, "Hello", "Hello from qt6!");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::closeEvent(QCloseEvent *event) {
    if (listener != nullptr)
        listener->windowClosed();

    event->accept();
}

void MainWindow::pessoasBTClicked() {
    if (listener != nullptr)
        listener->pessoasBTClicked();
}

void MainWindow::setMainWindowListener(MainWindowListener* listener) {
    this->listener = listener;
}
