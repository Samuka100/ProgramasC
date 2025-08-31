/**
 Elaborar um algoritmo para ler um vetor de 10 números inteiros e contar a quantidade de números positivos,
 negativos e nulos (iguais a zero). Deve-se imprimir o vetor lido e as respectivas quantidades.
 */

 #include <stdio.h>
 #define TAM 10   //Definição da constante
 
 int main(void) {
     
     //Declaração das variáveis
     int vet[TAM];
     int i, neg = 0, pos = 0, zeros = 0;
     
     // Leitura do vetor
     for(i=0;i<TAM;i++){
         // Entrada de Dados
         printf("Entre com o %dº número: ", (i+1));
         scanf("%d",&vet[i]);
     }//End_for
      
     // Processamento
     for(i=0;i<TAM;i++){
         // Nº positivo
         if (vet[i] > 0)
             pos++;
          //Nº negativo
         else if (vet[i] < 0)
             neg++;
         else  // Igual a zero
             zeros++;
     }//End_for
     
     //Impressão do vetor
     printf("\n");
     printf("-=- Impressão do Vetor -=-\n");
     for(i=0;i<TAM;i++){
          printf("%5d",vet[i]);
     }
     printf("\n");
      
     // Impressão dos Resultados
     printf("Quantidade de nºs positivos: %d.\n", pos);
     printf("Quantidade de nºs negativos: %d.\n", neg);
     printf("Quantidade de nºs zeros    : %d.\n", zeros);
     
    return 0;
 }