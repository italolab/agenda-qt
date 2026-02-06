#include "pessoaformgui.h"
#include "ui_pessoaformgui.h"

#include <QtGui>

PessoaFormGUI::PessoaFormGUI(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::PessoaFormGUI)
{
    ui->setupUi(this);

    QRegularExpression intRegExp("\\d+");
    QRegularExpression realRegExp("\\d+\\,{0,1}\\d*");

    ui->idadeLineEdit->setValidator( new QRegularExpressionValidator(intRegExp, this));
    ui->salarioLineEdit->setValidator( new QRegularExpressionValidator(realRegExp, this));

    connect(ui->registrarBT, SIGNAL(clicked()), this, SLOT(salvarBTClicked()));
    connect(ui->cancelarBT, SIGNAL(clicked()), this, SLOT(close()));

    this->listener = nullptr;
    this->id = -1;
}

PessoaFormGUI::~PessoaFormGUI()
{
    delete ui;
}

void PessoaFormGUI::salvarBTClicked() {
    if (listener != nullptr)
        listener->salvarBTClicked(this);
}

void PessoaFormGUI::setPessoaFormGUIListener(PessoaFormGUIListener *listener) {
    this->listener = listener;
}

long PessoaFormGUI::getId() {
    return id;
}

QString PessoaFormGUI::getNome() {
    return ui->nomeLineEdit->text();
}

QString PessoaFormGUI::getEmail() {
    return ui->emailLineEdit->text();
}

QString PessoaFormGUI::getIdade() {
    return ui->idadeLineEdit->text();
}

QString PessoaFormGUI::getSalario() {
    return ui->salarioLineEdit->text();
}

void PessoaFormGUI::setId(long id) {
    this->id = id;
}

void PessoaFormGUI::setNome(QString nome) {
    ui->nomeLineEdit->setText(nome);
}

void PessoaFormGUI::setEmail(QString email) {
    ui->emailLineEdit->setText(email);
}

void PessoaFormGUI::setIdade(QString idade) {
    ui->idadeLineEdit->setText(idade);
}

void PessoaFormGUI::setSalario(QString salario) {
    ui->salarioLineEdit->setText(salario);
}

void PessoaFormGUI::limpaForm() {
    ui->nomeLineEdit->setText("");
    ui->emailLineEdit->setText("");
    ui->idadeLineEdit->setText("");
    ui->salarioLineEdit->setText("");
}

void PessoaFormGUI::closeWindow() {
    setVisible(false);
}
