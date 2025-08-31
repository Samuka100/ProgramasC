#include <stdio.h>
//Definição da constante
#define TAM 5

int main(void) {
    
    //Declaração das variáveis
    int mat[TAM][TAM];
    int i, j, somaDP = 0, prodC2 = 1, cont_paresL4 = 0;
    int soma_paresL4 = 0, cont_imparesDS = 0, cont_zeros = 0, cont_zerosL2 = 0;
    int cont_pos = 0, cont_neg = 0;
    float perc_zeros, perc_pos, perc_neg;
    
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
   
        // a) Soma os nºs da DP
            if (i == j){
                somaDP = somaDP + mat[i][j]; // somaDP += mat[i][j];
            }
            
        // b) Multiplicar os nºs da C2
            if (j == 1){
                prodC2 = prodC2 * mat[i][j];
            }

        // c) Contar quantos pares da linha 4
        //    Somar os números pares da linha 4
            if (i == 3 && mat[i][j]%2 == 0){
                soma_paresL4 = soma_paresL4 + mat[i][j]; // soma_paresL4 += mat[i][j];
                cont_paresL4 = cont_paresL4 + 1;    // cont_paresL4 += 1;
            }
            
        // d) Contar quantos ímpares da DS
            if (i+j == TAM-1 && mat[i][j]%2 == 1){
                cont_imparesDS = cont_imparesDS + 1; // cont_imparesDS += 1;
            }

        // e) Contar quantos zeros da matriz toda
            if (mat[i][j] == 0){
                cont_zeros = cont_zeros + 1;
            }
        
        // f) Contar quantos zeros da L2
            if (mat[i][j] == 0 && i == 1){
                cont_zerosL2 = cont_zerosL2 + 1;
            }
        
        // g) Contar quantos positivos
            if (mat[i][j] > 0){
                cont_pos = cont_pos + 1;
            }
            
            
        // h) Contar quantos negativos
            if (mat[i][j] < 0){
                cont_neg = cont_neg + 1;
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
    printf("Soma dos nºs da Diagonal Principal: %d\n", somaDP);
    printf("Produto dos nºs da Coluna 2: %d\n", prodC2);
    printf("Qtde dos nºs pares da Linha 4: %d\n", cont_paresL4);
    printf("Soma dos nºs pares da Linha 4: %d\n", soma_paresL4);
    printf("Qtde dos nºs ímpares da Diagonal Secundária: %d\n", cont_imparesDS);
    printf("Qtde de zeros da matriz: %d\n", cont_zeros);
    printf("Qtde de zeros da Linha 2: %d\n", cont_zerosL2);
    perc_pos = (float)cont_pos/(TAM*TAM)*100.0;
    perc_neg = (float)cont_neg/(TAM*TAM)*100.0;
    perc_zeros = (float)cont_zeros/(TAM*TAM)*100.0;
    printf("Percentual de positivos: %.2f%%\n", perc_pos);
    printf("Percentual de negativos: %.2f%%\n", perc_neg);
    printf("Percentual de zeros: %.2f%%\n", perc_zeros);
    return 0;
    
}
