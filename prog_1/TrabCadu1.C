/*Em uma eleição presidencial existem três candidatos. Os votos são informados por meio de um
código. Os códigos 1, 2 e 3 são os votos para os respectivos candidatos; 4, voto nulo e 5, voto em
branco. Elaborar um algoritmo para ler os votos de 12 eleitores, calcular e imprimir o percentual dos
votos dos candidatos, dos votos nulos e dos votos em branco.
OBS: Só serão aceitos na votação, os números 1, 2, 3, 4 e 5, conforme explicado acima, isto é, a
proteção de dados deve ser feita no código.*/
#include <stdio.h>
#define TAM 12

int main(){
    int vec[TAM];
    int i, contA=0, contB=0, contC=0, contNulos=0, contBrancos=0;
    float percCA, percCB, percCC, percNulo, percBranco;
    //valores que podem ser inseridos.
    printf("---------------------------------------\n");
    printf("Candidato A = 1\n");
    printf("Candidato B = 2\n");
    printf("Candidato C = 3\n");
    printf("Voto nulo = 4\n");
    printf("Voto em branco = 5\n");
    printf("---------------------------------------\n");
    
    //loop para receber somente esses valores.
    for (i = 0; i < TAM; i++){
        //Proteção de dados
        do{
            printf("Insira um dos valores acima eleitor %d:", i+1);
            scanf("%d", &vec[i]);
            //Contadores.
            if (vec[i]==1){
                contA++;
            }else if (vec[i]==2){
                contB++;
            }else if (vec[i]==3){
                contC++;
            }else if (vec[i]==4){
                contNulos++;
            }else if(vec[i]==5){
                contBrancos++;
            }else{

            }
            //Print para o user se localizar.
            if (vec[i]<1 || vec[i]>5){
                printf("Valor inserido nao valido! Insira outro valor.\n");
            }
            
        } while (vec[i]<1 || vec[i]>5); 
    }
    
    //Cálculo dos percentuais.
    percCA=((float)contA/12)*100;
    percCB=((float)contB/12)*100;
    percCC=((float)contC/12)*100;
    percNulo=((float)contNulos/12)*100;
    percBranco=((float)contBrancos/12)*100;
    //Saída dos valores.
    printf("---------------------------------------\n");
    printf("Os valores dos percentuais foram:\n");
    printf("Candidato A: %.2f\n", percCA);
    printf("Candidato B: %.2f\n", percCB);
    printf("Candidato C: %.2f\n", percCC);
    printf("Nulos: %.2f\n", percNulo);
    printf("Brancos: %.2f\n", percBranco);
    printf("---------------------------------------\n");
    return 0;
}