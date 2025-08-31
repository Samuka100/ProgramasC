#include <stdio.h>
#include <math.h>

int main() {
    int den, exp = 1;  // Variáveis para denominador e expoente
    double s = 0;  // Variável de soma

    // Loop de 1 até 50 para os expoentes
    for (den = 50; den >= 1; den--) {
        s += pow(2, exp) / den;  // Calcula cada termo e acumula
        exp++;  // Incrementa o expoente
    }
    
    printf("O valor final é: %.2lf\n", s);  // Imprime o resultado

    return 0;
}
