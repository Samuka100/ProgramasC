#include <stdio.h>

int main() {
    int matriz[4][4];
    int i, j, simetrica = 1;  // assume que é simétrica até provar o contrário

    // Leitura da matriz 4x4
    printf("Digite os elementos da matriz 4x4:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Verificação de simetria
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (matriz[i][j] != matriz[j][i]) {
                simetrica = 0;
                break;
            }
        }
        if (!simetrica) break;
    }

    // Resultado
    printf("\nMatriz digitada:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    if (simetrica)
        printf("\nA matriz é simétrica.\n");
    else
        printf("\nA matriz NÃO é simétrica.\n");

    return 0;
}
