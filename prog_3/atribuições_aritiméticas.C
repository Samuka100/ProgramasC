#include <stdio.h>
#include <stdlib.h>

int main(){
    int dado = 10;

    printf("dado antes do incrementro: %d\n", dado);

    dado++;
    printf("dado depois do incrementro: %d\n", dado);

    dado--;
    printf("dado depois do decrementro: %d\n", dado);

    dado+= 3;
    printf("dado depois do incrementro de 3 unidades: %d\n", dado);

    dado-= 2;
    printf("dado depois do decrementro de 2 unidades: %d\n", dado);

    dado*= 10;
    printf("dado depois do multiplicar por 10: %d\n", dado);


}