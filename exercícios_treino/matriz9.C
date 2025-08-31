#include <stdio.h>

int main() {
    int matriz[4][4];
    int paresLinha[4] = {0};     // Inicializa tudo com zero
    int imparesColuna[4] = {0};  // Inicializa tudo com zero
    int i, j;

    // Leitura da matriz 4x4 (somente números positivos)
    printf("Digite os elementos da matriz 4x4 (apenas inteiros positivos):\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            do {
                printf("Elemento [%d][%d]: ", i, j);
                scanf("%d", &matriz[i][j]);
                if (matriz[i][j] < 0)
                    printf("Valor inválido. Digite um número positivo.\n");
            } while (matriz[i][j] < 0);
        }
    }

    // Verificação de pares por linha
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] % 2 == 0) {
                paresLinha[i]++;
            }
        }
    }

    // Verificação de ímpares por coluna
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 4; i++) {
            if (matriz[i][j] % 2 != 0) {
                imparesColuna[j]++;
            }
        }
    }

    // Impressão da matriz
    printf("\nMatriz digitada:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Resultado: Pares por linha
    printf("\nQuantidade de elementos pares por linha:\n");
    for (i = 0; i < 4; i++) {
        printf("Linha %d: %d\n", i, paresLinha[i]);
    }

    // Resultado: Ímpares por coluna
    printf("\nQuantidade de elementos ímpares por coluna:\n");
    for (j = 0; j < 4; j++) {
        printf("Coluna %d: %d\n", j, imparesColuna[j]);
    }

    return 0;
}
