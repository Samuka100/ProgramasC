#include <stdio.h>

int main(){
    float salario, novsalario, ajuste, aumento;

    printf("digite o seu salario: ");
    scanf("%f", &salario);

    if (salario <= 280.00)
    {
        ajuste = 0.2;
    }
    if (salario > 280.00 && salario <= 700)
    {
        ajuste = 0.15;
    }
    if (salario > 700 && salario <= 1500)
    {
        ajuste = 0.1;
    }
    if (salario > 1500)
    {
        ajuste = 0.05;
    }
    aumento = salario * ajuste;
    novsalario = salario + aumento;

    printf("o seu salario antes do ajuste e de %.2f.\n", salario);
    printf("o ajuste e de %.2f.\n", aumento);
    printf("o seu salario depois do ajuste e de %.2f.\n", novsalario);

    return 0;
}