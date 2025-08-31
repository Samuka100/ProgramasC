#include <stdio.h>

int main() {
    int A[5][5], B[5][5], C[5][5];
    int i, j;

    // Leitura da matriz A
    printf("Digite os elementos da matriz A (5x5):\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Leitura da matriz B
    printf("\nDigite os elementos da matriz B (5x5):\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Construção da matriz C
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (i <= j) {
                C[i][j] = A[i][j];
            } else {
                C[i][j] = B[i][j];
            }
        }
    }

    // Impressão da matriz C
    printf("\nMatriz C (resultado):\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
