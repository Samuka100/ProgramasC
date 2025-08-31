#include <stdio.h>

int main() {
    float A, B, C, temp;

    // Entrada de valores
    printf("Digite o primeiro valor: ");
    scanf("%f", &A);
    printf("Digite o segundo valor: ");
    scanf("%f", &B);
    printf("Digite o terceiro valor: ");
    scanf("%f", &C);

    // Ordenação dos valores
    if (A > B) {
        temp = A;
        A = B;
        B = temp;
    }
    if (A > C) {
        temp = A;
        A = C;
        C = temp;
    }
    if (B > C) {
        temp = B;
        B = C;
        C = temp;
    }

    // Saída dos valores em ordem crescente
    printf("Os valores em ordem crescente são: %.2f, %.2f, %.2f.\n", A, B, C);

    return 0;
}
