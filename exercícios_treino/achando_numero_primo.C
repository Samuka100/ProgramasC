#include <stdio.h>

int main() {
    int num, i, ehPrimo = 1;

    do {
    printf("Digite um número inteiro maior que 1: ");
    scanf("%d", &num);

    if (num <= 1) {
        printf("Valor inválido. Tente novamente.\n");
    }

} while (num <= 1);


    for (i = 2; i < num; i++) {
        if (num % i == 0) {
            ehPrimo = 0;
            break;
        }
    }

    if (ehPrimo)
        printf("O número %d é primo!\n", num);
    else
        printf("O número %d NÃO é primo.\n", num);

    return 0;
}
