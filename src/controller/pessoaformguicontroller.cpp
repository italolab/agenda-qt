#include "pessoaformguicontroller.h"

#include "../sistema.h"
#include "../logica/to/pessoa.h"

#include <QMessageBox>

PessoaFormGUIController::PessoaFormGUIController(void* sistema) {
    this->sistema = sistema;
}

void PessoaFormGUIController::salvarBTClicked(PessoaFormDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    if (dto->getId() == -1) {
        sis->getPessoaService()->registrarPessoa(dto);
    } else {
        sis->getPessoaService()->alterarPessoa(dto);
    }
}
