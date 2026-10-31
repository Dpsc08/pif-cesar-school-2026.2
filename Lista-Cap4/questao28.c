#include <stdio.h>

int main() {
    int opcao;

    printf("===== ATENDIMENTO AUTOMATICO =====\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");
    printf("Digite a opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Direcionando para Consulta de Saldo...\n");
            break;
        case 2:
            printf("Direcionando para Emissao de Extrato...\n");
            break;
        case 3:
            printf("Direcionando para Transferencia...\n");
            break;
        case 4:
            printf("Aguarde, transferindo para um atendente...\n");
            break;
        default:
            printf("Opcao invalida! Tente novamente.\n");
    }

    return 0;
}