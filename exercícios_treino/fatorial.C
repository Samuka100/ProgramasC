#include <stdio.h>

int main(){
    
    int num, f=1, i;

    do{
        printf("Digite um numero inteiro nao negativo para calcularmos o seu fatorial: ");
        scanf("%d", &num);
        if (num<0)
        {
            printf("valor invalido!\n\n");
        }    
} while (num<0);
    
    for (i = 1; i <= num; i++)
    {
        f= f*i;
        printf("calculo do fatorial %d=%d*%d\n", f, f, i);
}
    printf("O fatorial de %d e: %d", num, f);
    return 0;
}