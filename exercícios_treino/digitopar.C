#include <stdio.h>

int main(){
    int num, digito, cont=0;

    printf("Digite um numero: ");
    scanf("%d", &num);
    
    while (num!=0)
    {
        digito= num % 10;
        num= num/ 10;

        if (digito %2 == 0)
        {
            cont++;
        }
        
    }
    printf("O total de digitos pares nesse numero e: %d", cont);


    return 0;
}