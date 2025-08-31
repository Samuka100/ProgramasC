
/*
Solicitar ao usuário para inserir três notas.
Calcular a média das três notas.
Exibir a média.
Se a média for maior ou igual a 6.0, exibir "Aprovado". Caso contrário, exibir "Reprovado".
*/
#include <stdio.h>
#include <math.h>

int main(){
    float A, B, C, media;

    printf("digite o primeiro valor: ");
    scanf("%f", &A);
    printf("digite o segundo valor: ");
    scanf("%f", &B);
    printf("digite o terceiro valor: ");
    scanf("%f", &C);

    media = (A * B * C)/3;

    printf("a media desses valores e de: %.2f", media);
    if (media >=6)
    {
        printf("\naprovado!!!");
    }
    else{
        printf("\nreprovado!!!");
}
    

    return 0;
}