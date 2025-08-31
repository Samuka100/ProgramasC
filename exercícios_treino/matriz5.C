#include <stdio.h>

int main() {
    int matriz[5][5];
    int i, j;
    int maior, menor;
    int linhaMaior, colunaMaior, linhaMenor, colunaMenor;

    // Leitura da matriz 5x5
    printf("Digite os elementos da matriz 5x5:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Inicializa maior e menor com o primeiro elemento
    maior = menor = matriz[0][0];
    linhaMaior = colunaMaior = 0;
    linhaMenor = colunaMenor = 0;

    // Busca pelo maior e menor elemento e suas posições
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (matriz[i][j] > maior) {
                maior = matriz[i][j];
                linhaMaior = i;
                colunaMaior = j;
            }
            if (matriz[i][j] < menor) {
                menor = matriz[i][j];
                linhaMenor = i;
                colunaMenor = j;
            }
        }
    }

    // Impressão da matriz
    printf("\nMatriz digitada:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Resultados
    printf("\nMaior elemento: %d (posição [%d][%d])\n", maior, linhaMaior, colunaMaior);
    printf("Menor elemento: %d (posição [%d][%d])\n", menor, linhaMenor, colunaMenor);

    return 0;
}
