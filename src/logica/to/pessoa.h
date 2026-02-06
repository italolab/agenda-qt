#ifndef PESSOA_H
#define PESSOA_H

#include <string>

using std::string;

class Pessoa {

private:
    long id;
    string nome;
    string email;
    int idade;
    float salario;

public:
    long getId();
    string getNome();
    string getEmail();
    int getIdade();
    float getSalario();

    void setId(long id);
    void setNome(string nome);
    void setEmail(string email);
    void setIdade(int idade);
    void setSalario(float salario);
};

#endif // PESSOA_H
