/*Elaborar um programa em C para ler um vetor de 7 elementos,
contendo valores numéricos reais. Em seguida, verificar se existem
elementos iguais a 10 armazenados nele e mostrar as posições (linha)
onde estão esses elementos.*/
#include <stdio.h>
#define TAM 7

int main(){
    float v[TAM];
    int i;

    for (i = 0; i < TAM; i++)
    {
        printf("Digite o %d numero real: ", i+1);
        scanf("%f", &v[i]);
    }

    for (i = 0; i < TAM; i++)
    {
        if (v[i]>= 10.0 && v[i] < 11.0)
        {
            printf("Houve um numero com elemento 10 na posicao %d.\n", i+1);
        }
    }
    


    return 0;
}