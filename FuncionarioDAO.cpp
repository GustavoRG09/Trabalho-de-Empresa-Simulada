#include "FuncionarioDAO.h"
#include <iostream>

using namespace std;

FuncionarioDAO::FuncionarioDAO()
{
    sqlite3_open("empresa.db",&db);

    char *erro = nullptr;

    sqlite3_exec(
        db,
        "CREATE TABLE IF NOT EXISTS funcionario("
        "matricula INTEGER PRIMARY KEY,"
        "nome TEXT,"
        "cargo TEXT,"
        "salario REAL)",
        NULL,
        NULL,
        &erro
    );

    cout << "Banco conectado.\n";
}

FuncionarioDAO::~FuncionarioDAO()
{
    sqlite3_close(db);
}

void FuncionarioDAO::inserir(Funcionario f)
{
    string sql =
        "INSERT INTO funcionario VALUES("
        + to_string(f.getMatricula())
        + ",'"
        + f.getNome()
        + "','"
        + f.getCargo()
        + "',"
        + to_string(f.getSalario())
        + ")";

    sqlite3_exec(
        db,
        sql.c_str(),
        NULL,
        NULL,
        NULL);

    cout << "Funcionario cadastrado.\n";
}

void FuncionarioDAO::listar()
{
    sqlite3_stmt *stmt;

    sqlite3_prepare_v2(
        db,
        "SELECT * FROM funcionario",
        -1,
        &stmt,
        NULL);

    while(sqlite3_step(stmt) == SQLITE_ROW)
    {
        cout << "\n";
        cout << "Matricula: "
             << sqlite3_column_int(stmt,0);

        cout << "\nNome: "
             << sqlite3_column_text(stmt,1);

        cout << "\nCargo: "
             << sqlite3_column_text(stmt,2);

        cout << "\nSalario: "
             << sqlite3_column_double(stmt,3);

        cout << "\n-----------------\n";
    }

    sqlite3_finalize(stmt);
}

void FuncionarioDAO::buscar(int matricula)
{
    string sql =
        "SELECT * FROM funcionario "
        "WHERE matricula="
        + to_string(matricula);

    sqlite3_stmt *stmt;

    sqlite3_prepare_v2(
        db,
        sql.c_str(),
        -1,
        &stmt,
        NULL);

    if(sqlite3_step(stmt) == SQLITE_ROW)
    {
        cout << "\nNome: "
             << sqlite3_column_text(stmt,1);

        cout << "\nCargo: "
             << sqlite3_column_text(stmt,2);

        cout << "\nSalario: "
             << sqlite3_column_double(stmt,3)
             << "\n";
    }
    else
    {
        cout << "\nFuncionario nao encontrado.\n";
    }

    sqlite3_finalize(stmt);
}

void FuncionarioDAO::atualizar(
    int matricula,
    double salario)
{
    string sql =
        "UPDATE funcionario "
        "SET salario="
        + to_string(salario)
        + " WHERE matricula="
        + to_string(matricula);

    sqlite3_exec(
        db,
        sql.c_str(),
        NULL,
        NULL,
        NULL);

    cout << "\nAtualizado.\n";
}

void FuncionarioDAO::excluir(int matricula)
{
    string sql =
        "DELETE FROM funcionario "
        "WHERE matricula="
        + to_string(matricula);

    sqlite3_exec(
        db,
        sql.c_str(),
        NULL,
        NULL,
        NULL);

    cout << "\nExcluido.\n";
}