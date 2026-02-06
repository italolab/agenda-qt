#ifndef PESSOAFORMGUICONTROLLER_H
#define PESSOAFORMGUICONTROLLER_H

#include "../gui/pessoa/form/pessoaformguilistener.h"
#include "../gui/pessoa/form/pessoaformdto.h"

class PessoaFormGUIController : public PessoaFormGUIListener {

private:
    void* sistema;

public:
    PessoaFormGUIController(void* sistema);

    void salvarBTClicked(PessoaFormDTO* dto);
};

#endif // PESSOAFORMGUILISTENER_H
