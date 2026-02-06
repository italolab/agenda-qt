#ifndef PESSOAGUILISTENER_H
#define PESSOAGUILISTENER_H

#include "pessoadto.h"

#include <QString>

class PessoaGUIListener {

public:
    virtual void windowShowed(PessoaDTO* dto) = 0;

    virtual void cadastrarBTClicked(PessoaDTO* dto) = 0;
    virtual void alterarBTClicked(PessoaDTO* dto) = 0;
    virtual void removerBTClicked(PessoaDTO* dto) = 0;
    virtual void pessoaTableCellDoubleClicked(PessoaDTO* dto, int row, int col) = 0;

};

#endif // PESSOAGUILISTENER_H
