#include <stdio.h>
#include <math.h>


int main(){
    /*int num;

    printf("digite um numero e te direi se e impar ou par: ");
    scanf("%d", &num);

    if (num%2 == 0)
    {
        printf("par");
    }
    else{
        printf("impar");
    }*/
    int epoca;

    printf("1-verao\n");
    printf("2-outono\n");
    printf("3-primavera\n");
    printf("4-inverno\n");

    printf("digite o valor da sua epoca !!: ");
    scanf("%d", &epoca);

    switch (epoca)
    {
    case 1:
    printf("1-verao");
        break;
    
    case 2:
        printf("2-outono");
            break;
    case 3:
        printf("3-primavera");
                break;
    case 4:
        printf("4-inverno");
                    break;
                        
        default:
        break;
    }







    return 0;
}