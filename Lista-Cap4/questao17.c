#include <stdio.h>

int main() {
    float valor, valorFinal, parcela, comissao;
    int opcao;

    printf("Digite o valor total da compra: ");
    scanf("%f", &valor);
    printf("Forma de pagamento:\n");
    printf("1 - A vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3x sem juros\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        valorFinal = valor - valor * 0.10;
        comissao = valorFinal * 0.05;
        printf("Valor final a pagar: R$ %.2f\n", valorFinal);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else if (opcao == 2) {
        parcela = valor / 3;
        comissao = valor * 0.05;
        printf("Valor de cada parcela (3x): R$ %.2f\n", parcela);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Erro: opcao de pagamento invalida!\n");
    }

    return 0;
}