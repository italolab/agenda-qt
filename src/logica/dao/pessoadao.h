#ifndef PESSOADAO_H
#define PESSOADAO_H

#include <vector>

#include "../to/pessoa.h"

using std::vector;

class PessoaDAO {

public:
    long insere(Pessoa* pessoa);
    Pessoa* get(long id);
    vector<Pessoa*> filtra(string nomeLike);
    vector<Pessoa*> lista();
    bool existePorId(long id);
    bool existePorNome(string nome);
    void atualiza(long id, Pessoa* pessoa);
    void deleta(long id);

};

#endif // PESSOADAO_H
