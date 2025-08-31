#include <stdio.h>
#include <stdlib.h>

int main(){
    int A;

    printf("digite um numero de 1 a 3 sendo ele somente inteiro:\n");
    scanf("%d", &A);

    switch (A)
    {
    case 1:
        printf("isso e o numero 1.\n");
        break;
    case 2:
        printf("isso o dois.\n");
        break;
    case 3:
        printf("esse o tres.\n");
        break;
    
    default:
        printf("que merda vc digitou animal?\n");
        break;
    }


    return 0;
}