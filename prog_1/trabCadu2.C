/*Elaborar um algoritmo que leia uma matriz 5x5 de números inteiros maiores ou iguais a zero, calcule
e imprima a matriz e as estatísticas abaixo:
A) O produto dos números da Coluna 4;
B) A soma dos números da Diagonal Secundária;
C) A média dos números ímpares e da matriz. Se nenhum número ímpar foi digitado, deve-se
contornar o erro de divisão por zero mandando uma mensagem ao usuário “Nenhum número ímpar
foi digitado!”.
OBS: Só serão aceitos números maiores ou iguais a zeros, isto é, a proteção de dados deve ser feita no
código.*/
#include <stdio.h>
#define TAM 5

int main(){
    //entrada das váriaveis.
    int prodColuna4=1, somaDs=0, contImpar=0, somaImpar=0;
    int i, j;
    int mat[TAM][TAM];
    
    //criação da matriz.
    for (i = 0; i < TAM; i++){
        for (j = 0; j < TAM; j++){
            //proteção de dados.
            do{
                printf("Entre com o valor [%d][%d] da matriz(inteiro maior ou igual a zero):", i+1, j+1);
                scanf("%d", &mat[i][j]);

                

                if (mat[i][j] < 0){
                    printf("Valor inserido invalido, tente outro.\n");
                } 
            } while (mat[i][j] < 0);
        }
    }
    
    //calculos fora da entrada de dados.
    for (i = 0; i < TAM ;i++){
        for (j = 0; j < TAM; j++){
            if (j==3){
                prodColuna4*=mat[i][j];
            }

            if (i+j==TAM-1){
                    somaDs+=mat[i][j];
                }
            
            if (mat[i][j]%2!=0){
                contImpar++;
                somaImpar+=mat[i][j];
            }
        }
    }
    //impressão da matriz.
    for(i=0;i<TAM;i++){
        for(j=0;j<TAM;j++){
            printf("[%d]",mat[i][j]);
        }
        printf("\n");
    }
    
    //saída de dados
    printf("O valor do produto dos numeros da coluna 4: %d\n", prodColuna4);
    printf("O valor da soma dos numeros da diagonal secundaria: %d\n", somaDs);

    //saída de dados condicional.
    if (contImpar==0){
        printf("Nenhum numero impar foi inserido.\n");
    }else{
        printf("O valor da media dos numeros impares da matriz: %.2f",(float)somaImpar/contImpar);
    }

    return 0;
}