#ifndef PESSOAGUI_H
#define PESSOAGUI_H

#include <QDialog>

#include <string>
#include <vector>

#include "pessoaguilistener.h"
#include "pessoadto.h"
#include "../table/tablemanager.h"
#include "../table/tablefiltermanager.h"

using std::string;
using std::vector;

namespace Ui {
class PessoaGUI;
}

class PessoaGUI : public QDialog, public PessoaDTO
{
    Q_OBJECT    

public:
    explicit PessoaGUI(QWidget *parent = nullptr);
    ~PessoaGUI();

    QString getSelectedPessoaNome();
    TableManager* getTableManager();
    TableFilterManager* getTableFilterManager();

    void setPessoaGUIListener(PessoaGUIListener* listener);

protected:
    void showEvent(QShowEvent* event);

private slots:
    void cadastrarBTClicked();
    void alterarBTClicked();
    void removerBTClicked();

    void pessoaTableCellDoubleClicked(int row, int col);
    void filterTextChanged(const QString& text);

private:
    Ui::PessoaGUI *ui;
    PessoaGUIListener* listener;
    TableManager* tableManager;
    TableFilterManager* tableFilterManager;

    const int TABLE_NOME_COL_INDEX = 0;
};

#endif // PESSOAGUI_H
