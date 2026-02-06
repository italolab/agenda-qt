#ifndef PESSOAFORMGUI_H
#define PESSOAFORMGUI_H

#include <QDialog>

#include <QString>

#include "pessoaformguilistener.h"
#include "pessoaformdto.h"

namespace Ui {
class PessoaFormGUI;
}

class PessoaFormGUI : public QDialog, public PessoaFormDTO
{
    Q_OBJECT

public:
    explicit PessoaFormGUI(QWidget *parent = nullptr);
    ~PessoaFormGUI();

    long getId();
    QString getNome();
    QString getEmail();
    QString getIdade();
    QString getSalario();

    void setId(long id);
    void setNome(QString nome);
    void setEmail(QString email);
    void setIdade(QString idade);
    void setSalario(QString salario);

    void limpaForm();
    void closeWindow();

    void setPessoaFormGUIListener(PessoaFormGUIListener* listener);

private slots:
    void salvarBTClicked();

private:
    Ui::PessoaFormGUI *ui;
    PessoaFormGUIListener* listener;
    long id;

};

#endif // PESSOAFORMGUI_H
