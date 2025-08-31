/*
Elaborar um programa em C que leia um vetor com 10 números reais e
obtenha o maior e o menor valor armazenado nele, bem como suas
posições.
*/
#include <stdio.h>
 //Declaração de uma constante
 #define TAM 10
 
 int main(void) {
     //Declara dois vetores com 15 elementos inteiros
     float vet[TAM];
     float maior, menor;
     int i, posMaior=0, posMenor=0;;
                   
     //Leitura dos valores - Entrada de Dados
     for(i=0;i<TAM;i++){
         printf("Digite o %d° elemento do vetor: ",(i+1));
         scanf("%f",&vet[i]);
     }
     
     //Verificar o maior elemento do vetor
     maior = vet[0];
     menor = vet[0];
     for(i=0;i<TAM;i++){
         if (vet[i] > maior){
             maior = vet[i];
             posMaior=i;
         }
     }

     //verificar o menor elemento do vetor
     for(i=0;i<TAM;i++){
         if (vet[i] < menor){
             menor = vet[i];
             posMenor=i;
         }
     }
 

     //Impressao dos resultados
     printf("-=- Vetor -=-\n");
     for(i=0;i<TAM;i++){
          printf("%.2f  ",vet[i]);
     }

     printf("\n");
     printf("Maior n° do vetor: %.2f e sua posicao: %d\n",maior, posMaior+1);
     printf("Menor n° do vetor: %.2f e sua posicao: %d\n",menor, posMenor+1);
    return 0;
}