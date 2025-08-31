#include <stdio.h>

int main() {
    int a0, a1, atual;
    
    printf("Digite o primeiro termo: ");
    scanf("%d", &a0);
    printf("Digite o segundo termo: ");
    scanf("%d", &a1);

    printf("Série de Fetuccine com 20 termos:\n");

    printf("%d, %d", a0, a1);  // imprime os dois primeiros termos manualmente

    int anterior2 = a0;
    int anterior1 = a1;

    for (int i = 2; i < 20; i++) {
        if (i % 2 == 0) {
            atual = anterior1 + anterior2;  // ímpar (i=2 → 3º termo): soma
        } else {
            atual = anterior1 - anterior2;  // par (i=3 → 4º termo): subtração
        }

        printf(", %d", atual);

        // Atualiza os termos para a próxima iteração
        anterior2 = anterior1;
        anterior1 = atual;
    }

    printf("\n");
    return 0;
}
