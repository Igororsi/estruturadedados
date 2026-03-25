#include <iostream>
#include "Lista.h"

using namespace std;

int main() {

    Lista lista;
    int opcao, valor;

    do {
        cout << "\n===== LISTA DINAMICA =====" << endl;
        cout << "1 - Inserir" << endl;
        cout << "2 - Remover" << endl;
        cout << "3 - Buscar" << endl;
        cout << "4 - Exibir" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha: ";
        cin >> opcao;

        switch(opcao) {

            case 1:
                cout << "Digite o valor: ";
                cin >> valor;
                lista.inserir(valor);
                break;

            case 2:
                cout << "Digite o valor: ";
                cin >> valor;
                lista.remover(valor);
                break;

            case 3:
                cout << "Digite o valor: ";
                cin >> valor;
                if(lista.buscar(valor))
                    cout << "Valor encontrado!" << endl;
                else
                    cout << "Valor nao encontrado!" << endl;
                break;

            case 4:
                lista.exibir();
                break;

        }

    } while(opcao != 0);

    return 0;
}