#include <stdio.h>
/*calcular o valor no final da serie*/
int main() {
    float S = 0;
    int numerador = 1;

    for (int denominador = 1; denominador <= 50; denominador++) {
        S += (float)numerador / denominador;
        numerador += 2;  // próximo número ímpar
    }

    printf("O valor da série é: %.2f\n", S);

    return 0;
}
