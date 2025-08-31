#include <stdio.h>
#include <stdlib.h>

int main(){
    int A;

    printf("digite um valor inteiro: \n");
    scanf("%d", &A);

    if (A >= 10)
    {
        printf("isso e maior ou igual a 10");
    }
    if (A < 10)
    {
        printf("isso e menor que 10\n");
    }
    if (A == 100)
    {
        printf("\ntu e foda, acertou o numero especial\n");
    }
    
    return 0;
}