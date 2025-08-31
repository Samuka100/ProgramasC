#include <stdio.h>

int main() {
    int matriz[10][10];
    int n, i, j, identidade = 1;

    // Leitura da ordem da matriz
    printf("Digite a ordem da matriz quadrada (até 10): ");
    scanf("%d", &n);

    if (n > 10 || n < 1) {
        printf("Ordem inválida.\n");
        return 1;
    }

    // Leitura da matriz
    printf("Digite os elementos da matriz %dx%d:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Verificação de identidade
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j && matriz[i][j] != 1) {
                identidade = 0;
                break;
            } else if (i != j && matriz[i][j] != 0) {
                identidade = 0;
                break;
            }
        }
        if (!identidade) break;
    }

    // Impressão da matriz
    printf("\nMatriz digitada:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    // Resultado
    if (identidade)
        printf("\nA matriz É identidade.\n");
    else
        printf("\nA matriz NÃO é identidade.\n");

    return 0;
}
