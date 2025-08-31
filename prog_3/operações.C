#include <stdio.h>
#include <stdlib.h>

int main(){
    //variáveis
    float A, B, soma, sub, divi, mult; 

    //entrada de dados
    printf("digite o primeiro valor:\n");
    scanf("%f", &A);
    
    printf("digite o segundo valor:\n");
    scanf("%f", &B);

    //valor das variáveis de operação
    soma = A + B;
    sub = A - B;
    divi = A / B;
    mult = A * B;

    printf("resultados:\n");
    printf("subtracao: %2.f.\n",sub);
    printf("soma: %2.f.\n",soma);
    printf("divisao: %2.f.\n",divi);
    printf("multiplicacao: %2.f.\n",mult);

    return 0;
}