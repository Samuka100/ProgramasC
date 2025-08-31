#include <stdio.h>
#include <math.h>


int main(){
    float num;
    printf("digite um numero e te falarei se ele e positivo, negativo ou nulo: ");
    scanf("%f", &num);

    if (num > 0)
    {
        printf("esse numero %.2f e positivo!!!",num);
    }
    if (num < 0)
    {
        printf("esse numero %.2f e negativo!!!",num);
    }
    if (num == 0)
    {
        printf("esse numero %.2f e nulo!!!",num);
    }
    
    
    return 0;
}