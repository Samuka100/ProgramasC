/*
Crie um programa que calcule o preço final de uma compra com base no valor total da compra e no tipo de pagamento escolhido pelo cliente. O programa deve aplicar um desconto ou acréscimo dependendo do método de pagamento, conforme a tabela abaixo:

Pagamento à vista (dinheiro ou débito): Desconto de 10% no valor total.
Pagamento à vista (crédito): Desconto de 5% no valor total.
Pagamento parcelado em 2x: Sem desconto ou acréscimo.
Pagamento parcelado em 3x ou mais: Acréscimo de 20% no valor total.
Requisitos:
O programa deve ler o valor total da compra e o tipo de pagamento escolhido (à vista em dinheiro/débito, à vista no crédito, em 2x ou em 3x
Calcular o valor final após aplicar o desconto ou acréscimo de acordo com a forma de pagamento.
Exibir o valor final da compra e o valor do desconto ou acréscimo aplicado.
*/
#include <stdio.h>
#include <math.h>

int main(){
    float valorTotal, valorFinal, descontoAcrescimo;
    int tipoPagamento;

    // Entrada do valor total da compra
    printf("Digite o valor total da compra: R$ ");
    scanf("%f", &valorTotal);
    // Entrada do tipo de pagamento
    printf("Escolha o tipo de pagamento:\n");
    printf("1 - À vista (dinheiro ou débito)\n");
    printf("2 - À vista (crédito)\n");
    printf("3 - Parcelado em 2x\n");
    printf("4 - Parcelado em 3x ou mais\n");
    printf("Digite o número correspondente ao tipo de pagamento: ");
    scanf("%d", &tipoPagamento);

     // Lógica para calcular o valor final com base no tipo de pagamento
     switch(tipoPagamento) {
        case 1: // Pagamento à vista (dinheiro ou débito)
            descontoAcrescimo = valorTotal * 0.10;
            valorFinal = valorTotal - descontoAcrescimo;
            printf("Desconto de 10%% aplicado!\n");
            break;
        
        case 2: // Pagamento à vista (crédito)
            descontoAcrescimo = valorTotal * 0.05;
            valorFinal = valorTotal - descontoAcrescimo;
            printf("Desconto de 5%% aplicado!\n");
            break;

        case 3: // Pagamento parcelado em 2x
            descontoAcrescimo = 0.0;
            valorFinal = valorTotal;
            printf("Pagamento parcelado em 2x. Nenhum desconto ou acréscimo.\n");
            break;

        case 4: // Pagamento parcelado em 3x ou mais
            descontoAcrescimo = valorTotal * 0.20;
            valorFinal = valorTotal + descontoAcrescimo;
            printf("Acréscimo de 20%% aplicado!\n");
            break;

        default:
            printf("Opção de pagamento inválida.\n");
            return 1; // Encerra o programa em caso de erro
    }

    // Exibe o valor final e o valor do desconto ou acréscimo
    printf("Valor final da compra: R$ %.2f\n", valorFinal);
    printf("Valor do desconto ou acréscimo aplicado: R$ %.2f\n", descontoAcrescimo);

    return 0;
}