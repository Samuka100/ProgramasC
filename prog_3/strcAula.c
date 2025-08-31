#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int idade;
    char sexo;
    char nome[100];


} Pessoa;

int main(){

    Pessoa p1;

    printf("Digite a idade: ");
    scanf("%d", &p1.idade);
    getchar(); // Limpa o '\n' deixado pelo scanf
    printf("Digite o nome: ");
    fgets(p1.nome, sizeof(p1.nome), stdin);
    printf("Digite o sexo: ");
    scanf(" %c", &p1.sexo);
    

    printf("Nome: %s, Idade: %d, Sexo: %c", p1.nome, p1.idade, p1.sexo);

