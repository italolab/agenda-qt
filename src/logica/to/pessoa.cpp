#include "pessoa.h"

long Pessoa::getId() {
    return id;
}

string Pessoa::getNome() {
    return nome;
}

string Pessoa::getEmail() {
    return email;
}

int Pessoa::getIdade() {
    return idade;
}

float Pessoa::getSalario() {
    return salario;
}

void Pessoa::setId(long id) {
    this->id = id;
}

void Pessoa::setNome(string nome) {
    this->nome = nome;
}

void Pessoa::setEmail(string email) {
    this->email = email;
}

void Pessoa::setIdade(int idade) {
    this->idade = idade;
}

void Pessoa::setSalario(float salario) {
    this->salario = salario;
}
