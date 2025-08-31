#include <stdio.h>

int main() {
    float matriz[4][4];
    int i, j;
    float soma = 0;

    // Leitura da matriz 4x4
    printf("Digite os elementos da matriz 4x4 (valores reais e positivos):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            do {
                printf("Elemento [%d][%d]: ", i, j);
                scanf("%f", &matriz[i][j]);
                if (matriz[i][j] < 0)
                    printf("Digite apenas valores positivos!\n");
            } while (matriz[i][j] < 0);
        }
    }

    // Soma dos elementos acima e na diagonal secundária (i + j <= 3)
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i + j <= 3) {
                soma += matriz[i][j];
            }
        }
    }

    // Impressão da matriz
    printf("\nMatriz digitada:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%.2f\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Resultado
    printf("\nSoma dos elementos acima e na diagonal secundária: %.2f\n", soma);

    return 0;
}
