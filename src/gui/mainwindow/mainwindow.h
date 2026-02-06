#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QCloseEvent>

#include "mainwindowlistener.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    void setMainWindowListener(MainWindowListener* listener);

protected:
    void closeEvent(QCloseEvent* event) override;

private slots:
    void pessoasBTClicked();

private:
    Ui::MainWindow *ui;
    MainWindowListener* listener;
};
#endif // MAINWINDOW_H
