#include <stdio.h>
#include <stdlib.h>

int main(){
    float A;
    printf("digite um nuwmero:\n");
    scanf("%f", &A);

    if (A > 50)
    {
        printf("isso e maior que 50.\n");
    }
    else{
        printf("isso e menor que 50.\n");
    }
    

    return 0;
}