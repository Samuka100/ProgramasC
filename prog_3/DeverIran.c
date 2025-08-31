#include <stdio.h>
#include <stdlib.h>

// 1. Definindo o tipo No
typedef struct No {
    int dado;
    struct No* prox;
} No;

// 2. Declarando as funções
No* inserirInicio(No* lista, int valor) {
    No* novo = (No*) malloc(sizeof(No));
    novo->dado = valor;
    novo->prox = lista; // liga o novo nó à lista atual
    return novo;
}

void imprimirLista(No* lista) {
    No* atual = lista;
    while (atual != NULL) {
        printf("%d -> ", atual->dado);
        atual = atual->prox;
    }
    printf("NULL\n");
}

void liberarLista(No* lista) {
    No* atual = lista;
    while (atual != NULL) {
        No* temp = atual;
        atual = atual->prox;
        free(temp);
    }
}


// 3. Função principal
int main() {
    No* lista = NULL;
    lista = inserirInicio(lista, 10);
    lista = inserirInicio(lista, 20);
    lista = inserirInicio(lista, 30);

    printf("Lista encadeada: ");
    imprimirLista(lista);
    
    liberarLista(lista);
    return 0;
}

// 4. Implementando as funções abaixo do main (ou acima, se quiser)

// inserirInicio()
// imprimirLista()
// liberarLista()
