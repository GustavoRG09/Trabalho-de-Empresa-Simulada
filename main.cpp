#include <iostream>
#include "FuncionarioDAO.h"

using namespace std;

int main()
{
    FuncionarioDAO dao;

    int op;

    do
    {
        cout<<"\n";
        cout<<"===== SISTEMA =====\n";
        cout<<"1-Cadastrar\n";
        cout<<"2-Listar\n";
        cout<<"3-Buscar\n";
        cout<<"4-Atualizar\n";
        cout<<"5-Excluir\n";
        cout<<"0-Sair\n";
        cout<<"Opcao: ";

        cin>>op;

        switch(op)
        {
            case 1:
            {
                int m;
                string n,c;
                double s;

                cout<<"Matricula:";
                cin>>m;

                cin.ignore();

                cout<<"Nome:";
                getline(cin,n);

                cout<<"Cargo:";
                getline(cin,c);

                cout<<"Salario:";
                cin>>s;

                dao.inserir(
                    Funcionario(
                        m,n,c,s));

                break;
            }

            case 2:
                dao.listar();
                break;

            case 3:
            {
                int m;
                cout<<"Matricula:";
                cin>>m;
                dao.buscar(m);
                break;
            }

            case 4:
            {
                int m;
                double s;

                cout<<"Matricula:";
                cin>>m;

                cout<<"Novo salario:";
                cin>>s;

                dao.atualizar(m,s);

                break;
            }

            case 5:
            {
                int m;

                cout<<"Matricula:";
                cin>>m;

                dao.excluir(m);

                break;
            }
        }

    } while(op!=0);

    return 0;
}