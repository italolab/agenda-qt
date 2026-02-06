#include "pessoagui.h"
#include "ui_pessoagui.h"

#include <QStringList>

PessoaGUI::PessoaGUI(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PessoaGUI)
{
    ui->setupUi(this);

    ui->pessoasTable->setSelectionBehavior(QAbstractItemView::SelectRows);
    ui->pessoasTable->setSelectionMode(QAbstractItemView::SingleSelection);
    ui->pessoasTable->setFocusPolicy(Qt::NoFocus);
    ui->pessoasTable->setStyleSheet("QTableView::item:selected { background: #def; outline: none; color: black}");

    QStringList pessoasTableHeader;
    pessoasTableHeader << "Nome" << "E-mail" << "Idade" << "Salário";

    ui->pessoasTable->setColumnCount(4);
    ui->pessoasTable->setHorizontalHeaderLabels(pessoasTableHeader);
    ui->pessoasTable->horizontalHeader()->setStretchLastSection(true);

    connect(ui->cadastrarBT, SIGNAL(clicked()), this, SLOT(cadastrarBTClicked()));
    connect(ui->alterarBT, SIGNAL(clicked()), this, SLOT(alterarBTClicked()));
    connect(ui->removerBT, SIGNAL(clicked()), this, SLOT(removerBTClicked()));
    connect(ui->fecharBT, SIGNAL(clicked()), this, SLOT(close()));
    connect(ui->pessoasTable, SIGNAL(cellDoubleClicked(int,int)), this, SLOT(pessoaTableCellDoubleClicked(int,int)));
    connect(ui->filtrarLineEdit, SIGNAL(textChanged(const QString&)), this, SLOT(filterTextChanged(const QString&)));

    this->listener = nullptr;

    this->tableManager = new TableManager(ui->pessoasTable);
    this->tableFilterManager = new TableFilterManager(this->tableManager, ui->filtrarLineEdit, TABLE_NOME_COL_INDEX);
}

PessoaGUI::~PessoaGUI()
{
    delete ui;
}

void PessoaGUI::showEvent(QShowEvent *event) {
    QDialog::showEvent(event);
    if (listener != nullptr)
        listener->windowShowed(this);
}

void PessoaGUI::cadastrarBTClicked() {
    if (listener != nullptr)
        listener->cadastrarBTClicked(this);
}

void PessoaGUI::alterarBTClicked() {
    if (listener != nullptr)
        listener->alterarBTClicked(this);
}

void PessoaGUI::removerBTClicked() {
    if (listener != nullptr)
        listener->removerBTClicked(this);
}

void PessoaGUI::pessoaTableCellDoubleClicked(int row, int col) {
    if (listener != nullptr)
        listener->pessoaTableCellDoubleClicked(this, row, col);
}

void PessoaGUI::filterTextChanged(const QString &text) {
    tableFilterManager->filtrar();
}

void PessoaGUI::setPessoaGUIListener(PessoaGUIListener *listener) {
    this->listener = listener;
}

QString PessoaGUI::getSelectedPessoaNome() {
    int i = tableManager->getSelectedRowIndex();
    if (i == -1)
        return "";
    return tableManager->getCellValue(i, TABLE_NOME_COL_INDEX);
}

TableManager* PessoaGUI::getTableManager() {
    return tableManager;
}

TableFilterManager* PessoaGUI::getTableFilterManager() {
    return tableFilterManager;
}
