#include <stdio.h>

int main() {
    int num = 106, adv, tent = 0;

    do {
        printf("Digite o numero secreto: ");
        scanf("%d", &adv);
        tent++;

        if (adv < num) {
            printf("Errou! É um número mais alto.\n");
        } else if (adv > num) {
            printf("Errou! É um número mais baixo.\n");
        } else {
            printf("ACERTOUUUUUUUUU!\n");
            printf("A quantidade de tentativas foi de %d\n", tent);
        }

    } while (adv != num);

    return 0;
}
