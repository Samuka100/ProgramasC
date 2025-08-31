#include <stdio.h>

int main() {
    int num, i, fat = 1, mult;
    int par = 0;
    int impar = 0;
    int primeiroPar = 1;
    int primeiroImpar = 1;

    do {
        printf("Digite 0 para sair do loop.\n");
        printf("Digite numeros inteiros e positivos: ");
        scanf("%d", &num);

        if (num % 2 == 0 && num != 0) {
            // Atualiza o maior par
            if (primeiroPar || num > par) {
                par = num;
                primeiroPar = 0;
            }

            // Calcula fatorial
            fat = 1;
            for (i = 1; i <= num; i++) {
                fat = fat * i;
            }
            printf("O fatorial de %d é: %d\n", num, fat);
        }

        if (num % 2 != 0 && num != 0) {
            // Atualiza o menor ímpar
            if (primeiroImpar || num < impar) {
                impar = num;
                primeiroImpar = 0;
            }

            // Tabuada
            for (i = 0; i < 10; i++) {
                mult = num * i;
                printf("%d x %d = %d\n", num, i, mult);
            }
        }

    } while (num != 0);

    if (!primeiroPar) {
        printf("\nO maior valor par foi: %d\n", par);
    } else {
        printf("\nNenhum número par foi digitado.\n");
    }

    if (!primeiroImpar) {
        printf("O menor valor ímpar foi: %d\n", impar);
    } else {
        printf("Nenhum número ímpar foi digitado.\n");
    }

    return 0;
}
