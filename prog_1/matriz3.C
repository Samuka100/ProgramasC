/*Dada uma matriz 4x4 de valores reais e positivos, elaborar um
programa em C para somar os valores da Diagonal Principal
(DP) e o produto dos valores da Diagonal Secundária (DS),
mostrando o resultado da soma e do produto no final.*/
#include <stdio.h>
#define TAM 4

int main(){
    float mat[TAM][TAM], somaDp=0, prodDs=1;
    int i, j;

    for (i = 0; i < TAM; i++){
        for (j = 0; j < TAM; j++){
            do { // FAZ ISSO PELO MENOS UMA VEZ
                printf("Entre com o [%d][%d] numero (positivo):", i + 1, j + 1);
                scanf("%f", &mat[i][j]);

                if (mat[i][j] <= 0) { // Se o número não for positivo, avisa o usuário
                    printf("Valor invalido! Por favor, digite um numero POSITIVO.\n");
                }
            } while (mat[i][j] <= 0);
        }
        
    }
    
    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            if (i==j){
                somaDp += mat[i][j];
            }

             if (i+j == TAM-1){
                prodDs *= mat[i][j];
            }
            
            
        }
        
    }
    
    printf("-=- Impressao da Matriz -=-\n");
    for(i=0;i<TAM;i++){
        for(j=0;j<TAM;j++){
            printf("[%.2f] ",mat[i][j]);
        }
        // Depois da impressão de cada coluna, pula uma linha
        // Questão de formatação
        printf("\n");
    }
    printf("\nO valor da soma da diagonal principal deu: %.2f", somaDp);
    printf("\nO valor do produto da diagonal secundaria deu: %.2f", prodDs);

    return 0;
}