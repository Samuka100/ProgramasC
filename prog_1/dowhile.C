#include <stdio.h>
#include <stdlib.h>
//do while invoca o comando pelo menos uma vez
int main(){
    int i=1;

    do
    {
        printf("%d\n", i);
        i++;
    } while (i <= 10);
    printf("%d\n",i);
    i--;
    printf("%d\n",i);



    return 0;
}