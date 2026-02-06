#ifndef PESSOASERVICE_H
#define PESSOASERVICE_H

#include "../gui/pessoa/pessoadto.h"
#include "../gui/pessoa/form/pessoaformdto.h"

#include <QString>

class PessoaService
{
private:
    void* sistema;

public:
    PessoaService(void* sistema);

    void reloadPessoasTable(PessoaDTO* dto);
    void registrarPessoa(PessoaFormDTO* dto);
    void alterarPessoa(PessoaFormDTO* dto);
    void removerPessoa(PessoaDTO* dto);
    void filtrarPessoas(PessoaDTO* dto, const QString& text);

    void startEditarPessoa(PessoaDTO* dto);
    void startRegistrarPessoa(PessoaDTO* dto);
};

#endif // PESSOASERVICE_H
