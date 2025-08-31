#include <stdio.h>
#include <stdlib.h>

int main(){
    //váriaveis
    int idade = 0;
    char nome[50]= "";

    printf("digite sua idade: \n");
    scanf("%d", &idade);

    printf("digite seu nome fofura: \n");
    scanf("%s", nome);

    printf("a sua idade e %d!!!\n\n", idade);
    printf("o seu nome e %s!!!\n\n", nome);

    return 0;
}