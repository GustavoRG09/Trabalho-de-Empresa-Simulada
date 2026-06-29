
#include "Funcionario.h"

Funcionario::Funcionario()
{
    matricula = 0;
    nome = "";
    cargo = "";
    salario = 0;
}

Funcionario::Funcionario(
    int matricula,
    string nome,
    string cargo,
    double salario)
{
    this->matricula = matricula;
    this->nome = nome;
    this->cargo = cargo;
    this->salario = salario;
}

int Funcionario::getMatricula()
{
    return matricula;
}

string Funcionario::getNome()
{
    return nome;
}

string Funcionario::getCargo()
{
    return cargo;
}

double Funcionario::getSalario()
{
    return salario;
}

void Funcionario::setMatricula(int matricula)
{
    this->matricula = matricula;
}

void Funcionario::setNome(string nome)
{
    this->nome = nome;
}

void Funcionario::setCargo(string cargo)
{
    this->cargo = cargo;
}

void Funcionario::setSalario(double salario)
{
    this->salario = salario;
}