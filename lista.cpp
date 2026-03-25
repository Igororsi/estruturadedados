#include <iostream>
#include "Lista.h"

using namespace std;

No::No(int valor) {
    this->valor = valor;
    this->prox = nullptr;
}

Lista::Lista() {
    inicio = nullptr;
}

void Lista::inserir(int valor) {

    No* novo = new No(valor);
    novo->prox = inicio;
    inicio = novo;

    cout << "Valor inserido!" << endl;
}

void Lista::remover(int valor) {

    No* atual = inicio;
    No* anterior = nullptr;

    while(atual != nullptr && atual->valor != valor) {
        anterior = atual;
        atual = atual->prox;
    }

    if(atual != nullptr) {

        if(anterior == nullptr)
            inicio = atual->prox;
        else
            anterior->prox = atual->prox;

        delete atual;
        cout << "Valor removido!" << endl;

    } else {
        cout << "Valor nao encontrado!" << endl;
    }
}

bool Lista::buscar(int valor) {

    No* atual = inicio;

    while(atual != nullptr) {

        if(atual->valor == valor)
            return true;

        atual = atual->prox;
    }

    return false;
}

void Lista::exibir() {

    No* atual = inicio;

    cout << "\nLista: ";

    while(atual != nullptr) {
        cout << atual->valor << " -> ";
        atual = atual->prox;
    }

    cout << "NULL" << endl;
}