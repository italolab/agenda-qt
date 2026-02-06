#include "logica.h"

#include <QSqlDatabase>
#include <QSqlError>
#include <QSqlQuery>

Logica::Logica() {
    this->pessoaDAO = new PessoaDAO();
    this->db = nullptr;
}

void Logica::connectToDB() {
    QSqlDatabase database = QSqlDatabase::addDatabase("QSQLITE");;

    db = &database;
    db->setDatabaseName("C:/Users/italo/agenda.db");

    if(!db->open()) {
        qCritical() << "DB não aberto. Erro: " << db->lastError().text();
        return;
    }
}

void Logica::disconnectFromBD() {
    if (db != nullptr)
        if (db->isOpen())
            db->close();
}

PessoaDAO* Logica::getPessoaDAO() {
    return pessoaDAO;
}
