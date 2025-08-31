#include <stdio.h>
/*calcular o valor no final da serie com denominador ofertado pelo user*/
int main() {
    float S = 0;
    int numerador = 1;
    int num;

    printf("digite o denominador: ");
    scanf("%d", &num);
    for (int denominador = 1; denominador <= num; denominador++) {
        S += (float)numerador / denominador; 
    }

    printf("O valor da série é: %.2f\n", S);

    return 0;
}
