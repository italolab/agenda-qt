#ifndef PESSOAGUICONTROLLER_H
#define PESSOAGUICONTROLLER_H

#include "../gui/pessoa/pessoaguilistener.h"

class PessoaGUIController : public PessoaGUIListener {

private:
    void* sistema;

public:
    PessoaGUIController(void* sistema);

    void windowShowed(PessoaDTO* dto);

    void cadastrarBTClicked(PessoaDTO* dto);
    void alterarBTClicked(PessoaDTO* dto);
    void removerBTClicked(PessoaDTO* dto);
    void pessoaTableCellDoubleClicked(PessoaDTO* dto, int row, int col);

};

#endif // PESSOAGUICONTROLLER_H
