/*Dada uma matriz 4x4 de valores inteiros e positivos, elaborar
um programa em C para calcular e imprimir o total e a soma
dos números pares e ímpares armazenados nela. Além disso
deve-se calcular o total de pares da DP e a soma dos ímpares
da DS.*/
#include <stdio.h>
#define TAM 4

int main(){
    int mat[TAM][TAM];
    int i, j, par=0, impar=0, totalParDp=0, SomaImparDs=0, somaPar=0, somaImpar=0;

    for (i = 0; i < TAM; i++){
        for (j = 0; j < TAM; j++){
            do { 
                printf("Entre com o [%d][%d] numero (positivo):", i + 1, j + 1);
                scanf("%d", &mat[i][j]);

                if (mat[i][j] <= 0){ 
                    printf("Valor invalido! Por favor, digite um numero POSITIVO.\n");
                }
            } while (mat[i][j] <= 0);
        }
    }

    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            //quantidade de pares na diagonal principal
            if (i==j && mat[i][j]%2==0)
            {
                totalParDp++;
            }
            //soma dos ímpares na diagonal secundária
            if (i+j==TAM-1 && mat[i][j]%2!=0)
            {
                SomaImparDs+= mat[i][j];
            }
            //quantidade de impares na matriz e sua respectiva soma
            if (mat[i][j]%2 == 1){
                impar++;
                somaImpar+=mat[i][j];
            }
            //quantidade de pares na matriz e sua respectiva soma
            if (mat[i][j]%2 == 0){
                par++;
                somaPar+=mat[i][j];
            }
        }
        
    }
    
        printf("-=- Impressão da Matriz -=-\n");
    for(i=0;i<TAM;i++){
        for(j=0;j<TAM;j++){
            printf("[%d]",mat[i][j]);
        }
        printf("\n");
    }
    printf("A quantidade de par no total: %d\n", par);
    printf("A quantidade de impar no total: %d\n", impar);
    printf("O total de pares na diagonal principal: %d\n", totalParDp);
    printf("O valor da soma dos pares da matriz: %d\n", somaPar);
    printf("O valor da soma dos impares da matriz: %d\n", somaImpar);
    printf("o valor da soma dos impares na diagonal secundaria: %d", SomaImparDs);


    return 0;
}