#include <stdlib.h>
#include <stdio.h>

typedef struct No{
    int dado;
    struct No *prox;
}No;

int main(){
    //criando três nós dinamicamente usando malloc

    No* no1 = (No*) malloc(sizeof(No)); 
    No* no2 = (No*) malloc(sizeof(No)); 
    No* no3 = (No*) malloc(sizeof(No)); 

    //atribuindo valores aos nós
    no1->dado = 10;
    no2->dado = 20;
    no3->dado = 30;

    //ligando os nós
    no1->prox = no2;
    no2->prox = no3;
    no2->prox = NULL;

    //percorrendo a lista e imprimindo os valores
    No* atual = no1;
    while (atual != NULL)
    {
        printf("%d\n", atual->dado);
        atual = atual->prox;
    }
    printf("NULL\n");

    //liberando a memória alocada
    free(no1);
    free(no2);
    free(no3);

    return 0;
}