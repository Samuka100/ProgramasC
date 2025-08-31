/*Elaborar um programa em C que leia um conjunto de 10 notas
armazenadas em um vetor e imprima todas as notas maiores que a
média do conjunto.*/
#include <stdio.h>
#define TAM 10

int main(){
    float v[TAM], media=0.0;
    int i;

    for (i = 0; i < TAM; i++)
    {
        printf("Digite a nota do %i aluno: ", i+1);
        scanf("%f", &v[i]);
        media+=v[i];
    }
    media=media/10;

    printf("O valor da media: %.2f\n", media);

    for(i=0;i<TAM;i++){
        if (v[i] > media){
            printf("Aluno %d teve nota maior que a media, sua nota: %.2f.\n", i+1, v[i]);
        }
    }

    return 0;
}