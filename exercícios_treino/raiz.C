#include <stdio.h>
#include <math.h>  // Inclui a biblioteca math.h para usar sqrt()

int main() {
    double num, raiz;

    // Solicita ao usuário para digitar um número
    printf("Digite um número para calcular a raiz quadrada: ");
    scanf("%lf", &num);

    // Verifica se o número é positivo, pois raiz quadrada de número negativo não é real
    if (num >= 0) {
        raiz = sqrt(num);  // Calcula a raiz quadrada do número
        printf("A raiz quadrada de %.2f é: %.2f\n", num, raiz);
    } else {
        printf("Erro: Não é possível calcular a raiz quadrada de um número negativo.\n");
    }

    return 0;
}/*

#include <stdio.h>
#include <math.h>  // Inclui a biblioteca math.h para usar pow()

int main() {
    double num, raiz_cubica;

    // Solicita ao usuário para digitar um número
    printf("Digite um número para calcular a raiz cúbica: ");
    scanf("%lf", &num);

    // Calcula a raiz cúbica do número
    raiz_cubica = pow(num, 1.0 / 3.0);  // Raiz cúbica é o número elevado a 1/3
subistitua o3.0 pelo que tu quiser
    // Exibe o resultado
    printf("A raiz cúbica de %.2f é: %.2f\n", num, raiz_cubica);

    return 0;
}
*/
