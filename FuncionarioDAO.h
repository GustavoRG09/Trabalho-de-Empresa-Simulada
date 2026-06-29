#ifndef FUNCIONARIODAO_H
#define FUNCIONARIODAO_H

#include "Funcionario.h"
#include <sqlite3.h>

class FuncionarioDAO
{
private:
    sqlite3 *db;

public:
    FuncionarioDAO();
    ~FuncionarioDAO();

    void inserir(Funcionario f);
    void listar();
    void buscar(int matricula);
    void atualizar(int matricula,double salario);
    void excluir(int matricula);
};

#endif