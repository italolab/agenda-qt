#include "pessoaguicontroller.h"

#include "../sistema.h"

#include <QMessageBox>

PessoaGUIController::PessoaGUIController(void* sistema) {
    this->sistema = sistema;
}

void PessoaGUIController::windowShowed(PessoaDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    sis->getPessoaService()->reloadPessoasTable(dto);
}

void PessoaGUIController::cadastrarBTClicked(PessoaDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    sis->getPessoaService()->startRegistrarPessoa(dto);
}

void PessoaGUIController::pessoaTableCellDoubleClicked(PessoaDTO *dto, int row, int col) {
    Sistema* sis = (Sistema*)sistema;
    sis->getPessoaService()->startEditarPessoa(dto);
}

void PessoaGUIController::alterarBTClicked(PessoaDTO *dto) {
    Sistema* sis = (Sistema*)sistema;
    sis->getPessoaService()->startEditarPessoa(dto);
}

void PessoaGUIController::removerBTClicked(PessoaDTO *dto) {
    Sistema* sis = (Sistema*)sistema;
    QString nome = dto->getSelectedPessoaNome();
    if (nome == "") {
        QMessageBox::warning(nullptr, "Remoção de pessoas", "Pessoa não selecionada.");
        return;
    }

    QMessageBox::StandardButton result = QMessageBox::question(nullptr, "Remoção de pessoa",
            QString::fromStdString("Tem certeza que deseja remover\n"+nome.toStdString()+" ?"),
            QMessageBox::Yes | QMessageBox::No, QMessageBox::Yes);

    if (result == QMessageBox::Yes)
        sis->getPessoaService()->removerPessoa(dto);
}
