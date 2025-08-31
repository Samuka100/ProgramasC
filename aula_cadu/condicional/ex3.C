#include <stdio.h>
#include <math.h>


int main(){
    float A, B;
    int op;
printf("digite o primeiro valor: ");
scanf("%f", &A);
printf("digite o segundo valor: ");
scanf("%f", &B);

printf("qual operaçao vai querer que seja realizada?\n");
printf("1-media entre os numeros digitados\n");
printf("2-diferença do maior pelo menor\n");
printf("produto dos numeros digitados\n");
printf("4-divisao do primeiro pelo segundo(o segundo numero tem de ser diferente de 0)\n");
scanf("%d", &op);

switch (op)
{
case 1:
    printf(" a media entre os numeros digitados e de %.2f", (A + B)/2);
    break;

case 2:
    if (A > B)
    {
        printf("o valor da subtracao e de: %.2f", A - B);
    }
    if (B > A){
        printf("o valor da subtracao e de: %.2f", B - A);
    }
    if (A == B)
    {
        printf("o valor da subtracao e de: %.2f", B - A);
    }
    break;

case 3:
    printf(" o produto dos valores mencionados e de: %.2f", A * B);
    break;

case 4:
    if (B == 0)
    {
        printf("infelizmente o valor do denominador e zero logo a opcao e invalida");
    }else{
        printf("o valor da divisao e de: %.2f", A / B);
    }
    break;

default:
    printf("operacao invalida.");
    
}

    return 0;
}