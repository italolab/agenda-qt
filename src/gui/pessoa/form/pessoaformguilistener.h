#ifndef PESSOAFORMGUILISTENER_H
#define PESSOAFORMGUILISTENER_H

#include "pessoaformdto.h"

class PessoaFormGUIListener {

public:
    virtual void salvarBTClicked(PessoaFormDTO* dto) = 0;

};

#endif // PESSOAFORMGUILISTENER_H
