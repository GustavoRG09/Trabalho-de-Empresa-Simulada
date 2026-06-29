#ifndef FUNCIONARIO_H
#define FUNCIONARIO_H

#include <string>

using namespace std;

class Funcionario
{
private:
    int matricula;
    string nome;
    string cargo;
    double salario;

public:
    Funcionario();

    Funcionario(
        int matricula,
        string nome,
        string cargo,
        double salario);

    int getMatricula();
    string getNome();
    string getCargo();
    double getSalario();

    void setMatricula(int);
    void setNome(string);
    void setCargo(string);
    void setSalario(double);
};

#endif