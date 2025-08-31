#include <stdio.h>
#include <math.h>  // Necessária para pow()

int main() {
    int base;
    int A[3][3];
    int i, j;

    // Leitura do número base
    printf("Digite um número inteiro: ");
    scanf("%d", &base);

    // Preenchimento da matriz A com base^(i + j)
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            A[i][j] = pow(base, i + j);  // pow retorna double, mas convertemos para int
        }
    }

    // Impressão da matriz A
    printf("\nMatriz A (3x3):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
