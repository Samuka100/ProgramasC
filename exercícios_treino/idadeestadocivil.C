#include <stdio.h>

int main() {
    int idade = 1, i = 1;
    int cont_casado = 0, cont_solteiro = 0, soma_idade = 0, cont_viuva = 0, cont_desquitado = 0;
    int total_pessoas = 0;
    char est;

    printf("C = Casado\nS = Solteiro\nV = Viuvo\nD = Separado\n");
    printf("Para sair do loop digite zero na idade.\n");

    while (idade > 0) {
        printf("\nDigite a idade da pessoa %i: ", i);
        scanf("%d", &idade);
        if (idade == 0) {
            break;
        }

        printf("Digite o estado civil (C/S/V/D): ");
        scanf(" %c", &est); // espaço ignora enter anterior

        // Contar total de pessoas válidas
        total_pessoas++;

        // Verificações:
        if ((est == 'C' || est == 'c') && idade <= 30) {
            cont_casado++;
        }

        if ((est == 'S' || est == 's') && idade >= 22) {
            cont_solteiro++;
        }

        if (est == 'V' || est == 'v') {
            cont_viuva++;
            soma_idade += idade;
        }

        if (est == 'D' || est == 'd') {
            cont_desquitado++;
        }

        i++;
    }

    printf("\n--- RESULTADOS ---\n");
    printf("Casados com idade <= 30: %d\n", cont_casado);
    printf("Solteiros com idade >= 22: %d\n", cont_solteiro);

    if (cont_viuva > 0) {
        float media = (float)soma_idade / cont_viuva;
        printf("Média das idades dos viúvos: %.2f\n", media);
    } else {
        printf("Nenhuma pessoa viúva foi registrada.\n");
    }

    if (total_pessoas > 0) {
        float porcentagem = (float)cont_desquitado / total_pessoas * 100;
        printf("Porcentagem de desquitados/separados: %.2f%%\n", porcentagem);
    } else {
        printf("Nenhuma pessoa foi analisada.\n");
    }

    return 0;
}
