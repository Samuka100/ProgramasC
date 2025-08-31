#include <stdio.h>

int main() {
    int num, a = 0, b = 1, fibo;

    // Validação de entrada
    do {
        printf("Iremos calcular uma sequência de Fibonacci\nDigite um número inteiro maior ou igual a 0: ");
        scanf("%d", &num);

        if (num < 0) {
            printf("Valor inválido!\n\n");
        }
    } while (num < 0);

    printf("A sequência de Fibonacci com %d termos:\n", num);

    for (int i = 0; i < num; i++) {
        printf("%d ", a);       // Imprime o termo atual
        fibo = a + b;           // Calcula o próximo termo
        a = b;                  // Atualiza a = b
        b = fibo;               // Atualiza b = próximo
    }

    printf("\n");

    return 0;
}
