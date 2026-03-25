#ifndef LISTA_H
#define LISTA_H

class No {
public:
    int valor;
    No* prox;

    No(int valor);
};

class Lista {

private:
    No* inicio;

public:
    Lista();
    void inserir(int valor);
    void remover(int valor);
    bool buscar(int valor);
    void exibir();

};

#endif