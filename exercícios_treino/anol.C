#include <stdio.h>

int main(){
    int num, soma, resultado;
    
    // Solicitar o primeiro número
    printf("Digite um número de 4 algarismos (ou valor fora do intervalo para terminar): ");
    scanf("%d", &num);

    while (num >= 1000 && num <= 9999) {
        int parte1 = num / 100;   // Obtém os dois primeiros algarismos
        int parte2 = num % 100;   // Obtém os dois últimos algarismos
        soma = parte1 + parte2;   // Soma das duas partes
        resultado = soma * soma;  // Quadrado da soma

        // Verifica se a característica é atendida
        if (resultado == num) {
            printf("%d ocorre\n", num);
        } else {
            printf("%d não ocorre\n", num);
        }

        // Solicitar um novo número para continuar
        printf("Digite um número de 4 algarismos (ou valor fora do intervalo para terminar): ");
        scanf("%d", &num);
    }

    return 0;
}
