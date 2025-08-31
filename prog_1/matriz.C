/**
 Elaborar um algoritmo para fazer a leitura de uma matriz 5x5 de números inteiros. No final, deve-se imprimir a matriz e a quantidade de números positivos, negativos e de zeros da matriz.
 */

#include <stdio.h>
//Definição da constante
#define TAM 5

int main(void) {
    
    //Declaração das variáveis
    int mat[TAM][TAM];
    int i, j, neg = 0, pos = 0, zeros = 0;
    //Leitura dos números da matriz
    for(i=0;i<TAM;i++){
        for (j=0;j<TAM;j++){
            printf("Entre com o [%d][%d] número: ", (i+1), (j+1));
            scanf("%d",&mat[i][j]);
        }//End_for_interno
    }//End_for_externo
    // Processamento
    for(i=0;i<TAM;i++){
        for (j=0;j<TAM;j++){
            if (mat[i][j] > 0){
                pos++;
            }
            else if (mat[i][j] < 0){
                neg++;
            }
            else {
                zeros++;
            }
        }//End_for_interno
    }//End_for_externo
   //Impressão da matriz
    printf("\n");
    printf("-=- Impressão da Matriz -=-\n");
    for(i=0;i<TAM;i++){
        for(j=0;j<TAM;j++){
            printf("[%2d]",mat[i][j]);
        }
        // Depois da impressão de cada coluna, pula uma linha
        // Questão de formatação
        printf("\n");
    }
    
    printf("\n");
     
    printf("Quantidade de nºs positivos: %d.\n", pos);
    printf("Quantidade de nºs negativos: %d.\n", neg);
    printf("Quantidade de nºs zeros    : %d.\n", zeros);
    
    return 0;
    
}