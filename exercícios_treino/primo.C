#include <stdio.h>

int main() {
    int num;

    while (1) {  // O loop vai continuar até o usuário digitar 0
        printf("\nDigite 0 para sair.\n");
        printf("Digite um número inteiro e positivo e te direi se ele é primo: ");
        scanf("%d", &num);

        if (num == 0) {
            break;  // Sai do loop quando o usuário digitar 0
        }

        if (num <= 1) {
            printf("Esse número não é primo.\n");
            continue;  // Ignora a verificação se o número for <= 1
        }

        // Verificando se o número é divisível por algum número entre 2 e num-1
        int isPrime = 1;  // Assume que o número é primo inicialmente
        for (int i = 2; i < num; i++) {
            if (num % i == 0) {  // Se for divisível, não é primo
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("Esse número é primo.\n");
        } else {
            printf("Esse número não é primo.\n");
        }
    }

    return 0;
}
