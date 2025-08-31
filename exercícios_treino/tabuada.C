#include <stdio.h>

int main(){
    int num, inicial, final, cal;

    printf("Digite o valor do numero: ");
    scanf("%d", &num);
    printf("Digite o valor em que se iniciara a multiplicacao: ");
    scanf("%d", &inicial);
    printf("Digite o valor em que terminara a multiplicacao: ");
    scanf("%d", &final);

    printf("A tabuada de %d, comecando de %d e terminando em %d:", num, inicial, final);
    for (int i = inicial; i <= final; i++)
    {
        cal= num * inicial;
        printf("\n%dx%d=%d",num,  inicial, cal);
    }
    

    return 0;
}