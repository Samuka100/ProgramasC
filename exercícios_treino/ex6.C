#include <stdio.h>

int main(){
    char nome[100];
    float nota1, nota2, media, notaexame, notafinal;

    printf("digite seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    printf("digite o valor da sua primeira prova: ");
    scanf("%f", &nota1);
    printf("digite o valor da sua segunda prova: \n");
    scanf("%f", &nota2);
    media= (nota1 + nota2)/2;

    if(media >= 6.00){
        printf("o aluno %s, está aprovado!!!", nome);
    }else if(media < 6.00 || media >=4.00){
        printf("o aluno %s, esta qualificado para o EXAME FINAL!!!", nome);
    }else{
        printf("o aluno %s, está reprovado!!!", nome);
    }

    printf("\n\ndigite sua nota do exame final: ");
    scanf("%f", &notaexame);

    notafinal=(media + notaexame)/2;

    if (notafinal >= 6.00)
    {
        printf("voce foi aprovado no exame final PARABENS!!!");
    }else{
        printf("infelizmente voce foi reprovado na exame final.");
    }
    

    return 0;
}