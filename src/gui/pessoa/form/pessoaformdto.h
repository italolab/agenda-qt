#ifndef PESSOAFORMDTO_H
#define PESSOAFORMDTO_H

#include <QString>

class PessoaFormDTO {

public:
    virtual long getId() = 0;
    virtual QString getNome() = 0;
    virtual QString getEmail() = 0;
    virtual QString getIdade() = 0;
    virtual QString getSalario() = 0;

    virtual void setId(long id) = 0;
    virtual void setNome(QString nome) = 0;
    virtual void setEmail(QString email) = 0;
    virtual void setIdade(QString idade) = 0;
    virtual void setSalario(QString salario) = 0;

    virtual void limpaForm() = 0;
    virtual void closeWindow() = 0;

};

#endif // PESSOAFORMDTO_H
