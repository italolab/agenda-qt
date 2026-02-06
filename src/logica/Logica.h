#ifndef LOGICA_H
#define LOGICA_H

#include <QSqlDatabase>

#include "dao/pessoadao.h"
#include "to/pessoa.h"

class Logica {

private:
    PessoaDAO* pessoaDAO;
    QSqlDatabase* db;

public:
    Logica();

    void connectToDB();
    void disconnectFromBD();

    PessoaDAO* getPessoaDAO();

};

#endif // LOGICA_H
