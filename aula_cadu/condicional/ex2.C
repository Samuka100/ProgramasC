#include <stdio.h>
#include <math.h>


int main(){
    float r, h, vol;

    printf("vamos calcular o valor de um cilindro? BORA!!!\n");
    printf("digite o valor da altura, lembre-se ele nao pode ser negativo ou nulo: ");
    scanf("%f", &h);
    printf("digite o valor do raio, lembre-se ele nao pode ser negativo ou nulo: ");
    scanf("%f", &r);
    if (h < 0 || h == 0)
    {
        printf("ANIMALLLLLLLLLLLLLLLLL!!!!!!!!!");
        return 0;
    }
    if (r < 0 || r == 0)
    {
        printf("ANIMALLLLLLLLLLLLLLLLL!!!!!!!!!");
        return 0;
    }
    vol = M_PI * ((r *r) *h);

    printf("o valor do volume desse cilindro e %f", vol);
    return 0;
}