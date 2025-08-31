/*
Crie um programa em C que leia uma temperatura em graus Celsius e a converta para Fahrenheit. O programa deve exibir o resultado da conversão.
A fórmula de conversão de Celsius para Fahrenheit é:
F=5/9×C+32
Onde:
F é a temperatura em Fahrenheit.
C é a temperatura em Celsius.
*/
#include <stdio.h>
#include <math.h>

int main(){
    float C, F;
    
    printf("digite um valor em Celsius que converterei para fahreinheit: ");
    scanf("%f", &C);

    F = (9.0/5.0) * C+32 ;

    printf("o valor e de %.2f", F);

    return 0;
}