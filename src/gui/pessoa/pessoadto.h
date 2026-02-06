#ifndef PESSOADTO_H
#define PESSOADTO_H

#include "../table/tablemanager.h"
#include "../table/tablefiltermanager.h"

#include <QString>

class PessoaDTO {

public:
    virtual TableManager* getTableManager() = 0;
    virtual TableFilterManager* getTableFilterManager() = 0;

    virtual QString getSelectedPessoaNome() = 0;

};

#endif // PESSOADTO_H
