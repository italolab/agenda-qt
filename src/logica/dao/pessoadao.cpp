#include "pessoadao.h"

#include <QSqlQuery>
#include <QSqlError>

long PessoaDAO::insere(Pessoa *pessoa) {
    QSqlQuery query;
    query.prepare("insert into pessoa (nome, email, idade, salario) values (?, ?, ?, ?)");
    query.bindValue(0, QString::fromStdString(pessoa->getNome()));
    query.bindValue(1, QString::fromStdString(pessoa->getEmail()));
    query.bindValue(2, pessoa->getIdade());
    query.bindValue(3, pessoa->getSalario());
    if (!query.exec()) {
        qCritical() << "Erro: " << query.lastError().text();
        return -1;
    }
    return query.lastInsertId().toInt();
}

vector<Pessoa*> PessoaDAO::lista() {
    vector<Pessoa*> pessoas;

    QSqlQuery query;
    if (!query.exec("select id, nome, email, idade, salario from pessoa")) {
        qCritical() << "Erro: " << query.lastError().text();
        return pessoas;
    }

    while(query.next()) {
        Pessoa* pessoa = new Pessoa();
        pessoa->setId(query.value(0).toInt());
        pessoa->setNome(query.value(1).toString().toStdString());
        pessoa->setEmail(query.value(2).toString().toStdString());
        pessoa->setIdade(query.value(3).toInt());
        pessoa->setSalario(query.value(4).toFloat());
        pessoas.push_back(pessoa);
    }

    return pessoas;
}

vector<Pessoa*> PessoaDAO::filtra(string nomeLike) {
    vector<Pessoa*> pessoas;

    QSqlQuery query;
    query.prepare("select id, nome, email, idade, salario from pessoa where lower(nome) like lower(?)");
    query.bindValue(0, QString::fromStdString(nomeLike));
    if (!query.exec()) {
        qCritical() << "Erro: " << query.lastError().text();
        return pessoas;
    }

    while(query.next()) {
        Pessoa* pessoa = new Pessoa();
        pessoa->setId(query.value(0).toInt());
        pessoa->setNome(query.value(1).toString().toStdString());
        pessoa->setEmail(query.value(2).toString().toStdString());
        pessoa->setIdade(query.value(3).toInt());
        pessoa->setSalario(query.value(4).toFloat());
        pessoas.push_back(pessoa);
    }

    return pessoas;
}

Pessoa* PessoaDAO::get(long id) {
    QSqlQuery query;
    query.prepare("select id, nome, email, idade, salario from pessoa where id=?");
    query.bindValue(0, QString::number(id));
    if (!query.exec()) {
        qCritical() << "Erro: " << query.lastError().text();
        return nullptr;
    }

    if(query.next()) {
        Pessoa* pessoa = new Pessoa();
        pessoa->setId(query.value(0).toInt());
        pessoa->setNome(query.value(1).toString().toStdString());
        pessoa->setEmail(query.value(2).toString().toStdString());
        pessoa->setIdade(query.value(3).toInt());
        pessoa->setSalario(query.value(4).toFloat());
        return pessoa;
    }

    return nullptr;
}

bool PessoaDAO::existePorId(long id) {
    QSqlQuery query;
    query.prepare("select id from pessoa where id=?");
    query.bindValue(0, QString::number(id));
    if (!query.exec()) {
        qCritical() << "Erro: " << query.lastError().text();
        return false;
    }

    return query.next();
}

bool PessoaDAO::existePorNome(string nome) {
    QSqlQuery query;
    query.prepare("select id from pessoa where lower(nome)=lower(?)");
    query.bindValue(0, QString::fromStdString(nome));
    if (!query.exec()) {
        qCritical() << "Erro: " << query.lastError().text();
        return false;
    }

    return query.next();
}

void PessoaDAO::atualiza(long id, Pessoa *pessoa) {
    QSqlQuery query;
    query.prepare("update pessoa set nome=?, email=?, idade=?, salario=? where id=?");
    query.bindValue(0, QString::fromStdString(pessoa->getNome()));
    query.bindValue(1, QString::fromStdString(pessoa->getEmail()));
    query.bindValue(2, pessoa->getIdade());
    query.bindValue(3, pessoa->getSalario());
    query.bindValue(4, QString::number(id));

    if (!query.exec())
        qCritical() << "Erro: " << query.lastError().text();
}

void PessoaDAO::deleta(long id) {
    QSqlQuery query;
    query.prepare("delete from pessoa where id=?");
    query.bindValue(0, QString::number(id));

    if (!query.exec())
        qCritical() << "Erro: " << query.lastError().text();
}
