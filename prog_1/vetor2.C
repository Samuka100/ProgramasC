/**
 Elaborar um programa em C que leia um vetor com 10 números inteiros e multiplique todos os elementos pelo maior valor do vetor. Imprimir o vetor antigo, o maior valor e o vetor novo.
 */

 #include <stdio.h>
 //Declaração de uma constante
 #define TAM 10
 
 int main(void) {
     //Declara dois vetores com 15 elementos inteiros
     int vet[TAM],vet_novo[TAM];
     int maior, i;
                   
     //Leitura dos valores - Entrada de Dados
     for(i=0;i<TAM;i++){
         printf("Digite o %dº elemento do vetor: ",(i+1));
         scanf("%d",&vet[i]);
     }
     
     //Verificar o maior elemento do vetor
     maior = vet[0];
     for(i=0;i<TAM;i++){
         if (vet[i] > maior){
             maior = vet[i];
         }
     }
 
     //Multiplicacao pelo maior elemento do vetor
     for(i=0;i<TAM;i++){
         vet_novo[i] = maior*vet[i];
     }
       
     //Impressao dos resultados
     printf("-=- Vetor Antigo -=-\n");
     for(i=0;i<TAM;i++){
          printf("%4d",vet[i]);
     }
     printf("\n");
     printf("Maior nº do vetor: %d.\n",maior);
 
     printf("-=- Vetor Novo -=-\n");
     for(i=0;i<TAM;i++){
         printf("%4d",vet_novo[i]);
     }
     printf("\n");
 
     return 0;
 }