#include <stdio.h>

// Função recursiva para calcular o n-ésimo número da sequência de Fibonacci
int Fibonacci(int n) {
    if (n == 0)
        return 0;
    else if (n == 1)
        return 1;
    else
        return Fibonacci(n - 1) + Fibonacci(n - 2);
}

int main() {
    int n;

    printf("Digite o número de termos da sequência de Fibonacci: ");
    scanf("%d", &n);

    printf("Sequência de Fibonacci:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", Fibonacci(i));
    }

    printf("\n");
    return 0;
}
