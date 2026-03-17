#include <iostream>
using namespace std;

struct Elemento {
    int valor;
    Elemento* prox;
};

class Lista {
public:
    Elemento* inicio;
    int qtd;

    Lista() {
        inicio = nullptr;
        qtd = 0;
    }

    bool listaVazia() {
        return (inicio == nullptr);
    }

    void inserirNoInicio(int v) {
        Elemento* novo = new Elemento();
        novo->valor = v;
        novo->prox = inicio;
        inicio = novo;
        qtd++;
    }

    void inserirNaPosicao(int v, int pos) {
        if (pos < 0 || pos > qtd) return;
        
        if (pos == 0) {
            inserirNoInicio(v);
            return;
        }

        Elemento* novo = new Elemento();
        novo->valor = v;
        
        Elemento* aux = inicio;
        for (int i = 0; i < pos - 1; i++) {
            aux = aux->prox;
        }
        
        novo->prox = aux->prox;
        aux->prox = novo;
        qtd++;
    }

    void removerDaPosicao(int pos) {
        if (listaVazia() || pos < 0 || pos >= qtd) return;

        Elemento* remover;
        if (pos == 0) {
            remover = inicio;
            inicio = inicio->prox;
        } else {
            Elemento* aux = inicio;
            for (int i = 0; i < pos - 1; i++) {
                aux = aux->prox;
            }
            remover = aux->prox;
            aux->prox = remover->prox;
        }
        delete remover;
        qtd--;
    }

    void imprimir() {
        Elemento* aux = inicio;
        while (aux != nullptr) {
            cout << aux->valor << " ";
            aux = aux->prox;
        }
        cout << endl;
    }

    void inverter() {
        Elemento *ant = nullptr, *atual = inicio, *depois = nullptr;
        while (atual != nullptr) {
            depois = atual->prox;
            atual->prox = ant;
            ant = atual;
            atual = depois;
        }
        inicio = ant;
    }

    ~Lista() {
        Elemento* aux = inicio;
        while (aux != nullptr) {
            Elemento* t = aux->prox;
            delete aux;
            aux = t;
        }
    }
};

int main() {
    Lista l;
    l.inserirNoInicio(10);
    l.inserirNoInicio(20);
    l.inserirNaPosicao(15, 1);
    l.imprimir();
    l.inverter();
    l.imprimir();
    return 0;
}
