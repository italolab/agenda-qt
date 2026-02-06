#include "pessoaservice.h"

#include "../sistema.h"
#include "../logica/to/pessoa.h"

#include <QMessageBox>

PessoaService::PessoaService(void* sistema) {
    this->sistema = sistema;
}

void PessoaService::startRegistrarPessoa(PessoaDTO *dto) {
    Sistema* sis = (Sistema*)sistema;
    PessoaFormGUI* formGUI = sis->getGUI()->getPessoaFormGUI();
    formGUI->setId(-1);
    formGUI->limpaForm();
    formGUI->show();
}

void PessoaService::startEditarPessoa(PessoaDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    Conversor* conversor = sis->getConversor();
    PessoaDAO* pessoaDAO = sis->getLogica()->getPessoaDAO();
    PessoaFormGUI* formGUI = sis->getGUI()->getPessoaFormGUI();

    long id = dto->getTableManager()->getSelectedRowId();
    if (id == -1) {
        QMessageBox::warning(nullptr, "Alteração de pessoa", "Nenhuma pessoa selecionada.");
        return;
    }

    Pessoa* pessoa = pessoaDAO->get(id);
    if (pessoa == nullptr) {
        QMessageBox::warning(nullptr, "Alteração de pessoa", "Pessoa não encontrada pelo ID.");
        return;
    }

    formGUI->setId(pessoa->getId());
    formGUI->setNome(QString::fromStdString(pessoa->getNome()));
    formGUI->setEmail(QString::fromStdString(pessoa->getEmail()));
    formGUI->setIdade(conversor->intToStr(pessoa->getIdade()));
    formGUI->setSalario(conversor->floatToReal(pessoa->getSalario()));

    formGUI->show();
}

void PessoaService::registrarPessoa(PessoaFormDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    PessoaDAO* pessoaDAO = sis->getLogica()->getPessoaDAO();
    Conversor* conversor = sis->getConversor();
    PessoaGUI* pessoaGUI = sis->getGUI()->getPessoaGUI();

    if (dto->getNome().isEmpty()) {
        QMessageBox::warning(nullptr, "Cadastro de pessoa", "O nome é um campo de preenchimento obrigatório.");
        return;
    }

    if (dto->getIdade().isEmpty()) {
        QMessageBox::warning(nullptr, "Cadastro de pessoa", "A idade é um campo de preenchimento obrigatório.");
        return;
    }

    if (dto->getSalario().isEmpty()) {
        QMessageBox::warning(nullptr, "Cadastro de pessoa", "O salário é um campo de preenchimento obrigatório.");
        return;
    }

    string nome = dto->getNome().toStdString();

    bool existe = pessoaDAO->existePorNome(nome);
    if (existe) {
        QMessageBox::warning(nullptr, "Cadastro de pessoa", "A pessoa já existe registrada.");
    } else {
        string nome = dto->getNome().toStdString();
        string email = dto->getEmail().toStdString();
        int idade = conversor->strToInt(dto->getIdade());
        float salario = conversor->realToFloat(dto->getSalario());

        Pessoa* pessoa = new Pessoa();
        pessoa->setNome(nome);
        pessoa->setEmail(email);
        pessoa->setIdade(idade);
        pessoa->setSalario(salario);

        pessoaDAO->insere(pessoa);

        this->reloadPessoasTable(pessoaGUI);

        dto->limpaForm();
        dto->closeWindow();

        QMessageBox::information(nullptr, "Cadastro de pessoa", "Pessoa registrada com sucesso!");
    }
}

void PessoaService::alterarPessoa(PessoaFormDTO* dto) {
    Sistema* sis = (Sistema*)sistema;
    PessoaDAO* pessoaDAO = sis->getLogica()->getPessoaDAO();
    Conversor* conversor = sis->getConversor();
    PessoaDTO* pessoaDTO = sis->getGUI()->getPessoaGUI();

    long id = dto->getId();

    bool existe = pessoaDAO->existePorId(id);
    if (existe) {
        Pessoa* pessoa = new Pessoa();
        pessoa->setNome(dto->getNome().toStdString());
        pessoa->setEmail(dto->getEmail().toStdString());
        pessoa->setIdade(conversor->strToInt(dto->getIdade()));
        pessoa->setSalario(conversor->realToFloat(dto->getSalario()));

        pessoaDAO->atualiza(id, pessoa);
        this->reloadPessoasTable(pessoaDTO);
        QMessageBox::information(nullptr, "Alteração de pessoa", "Pessoa alterada com êxito.");
        dto->closeWindow();
    } else {
        QMessageBox::warning(nullptr, "Alteração de pessoa", "Pessoa não encontrada.");
    }

}

void PessoaService::reloadPessoasTable(PessoaDTO *dto) {
    Sistema* sis = (Sistema*)sistema;
    PessoaDAO* pessoaDAO = sis->getLogica()->getPessoaDAO();
    Conversor* conversor = sis->getConversor();

    vector<Pessoa*> pessoas = pessoaDAO->lista();

    dto->getTableManager()->clearDadosRows();
    for(Pessoa* pessoa : pessoas) {
        dto->getTableManager()->addDadosRow(pessoa->getId(),
            new string[] {
                pessoa->getNome(),
                pessoa->getEmail(),
                conversor->intToStr(pessoa->getIdade()).toStdString(),
                conversor->floatToReal(pessoa->getSalario()).toStdString()
            } );
    }
    dto->getTableManager()->loadDadosTable();

    dto->getTableFilterManager()->filtrar();
}

void PessoaService::removerPessoa(PessoaDTO *dto) {
    Sistema* sis = (Sistema*)sistema;
    PessoaDAO* pessoaDAO = sis->getLogica()->getPessoaDAO();

    long id = dto->getTableManager()->getSelectedRowId();
    if (id == -1) {
        QMessageBox::warning(nullptr, "Remoção de pessoa", "Nenhuma pessoa selecionada.");
        return;
    }

    bool existe = pessoaDAO->existePorId(id);
    if (existe) {
        pessoaDAO->deleta(id);
        this->reloadPessoasTable(dto);
        QMessageBox::information(nullptr, "Remoção de pessoa", "Pessoa removida com sucesso.");
    } else {
        QMessageBox::warning(nullptr, "Remoção de pessoa", "Pessoa não encontrada.");
    }
}

