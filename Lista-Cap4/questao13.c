#include <stdio.h>
#include <math.h>

int main() {
    char op;
    float n1, n2, resultado;

    printf("===== CALCULADORA =====\n");
    printf("+ : Soma\n");
    printf("- : Subtracao\n");
    printf("* : Multiplicacao\n");
    printf("/ : Divisao\n");
    printf("^ : Potenciacao\n");
    printf("Escolha a operacao: ");
    scanf(" %c", &op);

    printf("Digite o primeiro numero: ");
    scanf("%f", &n1);
    printf("Digite o segundo numero: ");
    scanf("%f", &n2);

    switch (op) {
        case '+':
            resultado = n1 + n2;
            printf("Resultado: %.2f + %.2f = %.2f\n", n1, n2, resultado);
            break;
        case '-':
            resultado = n1 - n2;
            printf("Resultado: %.2f - %.2f = %.2f\n", n1, n2, resultado);
            break;
        case '*':
            resultado = n1 * n2;
            printf("Resultado: %.2f * %.2f = %.2f\n", n1, n2, resultado);
            break;
        case '/':
            if (n2 == 0) {
                printf("Erro: nao existe divisao por zero!\n");
            } else {
                resultado = n1 / n2;
                printf("Resultado: %.2f / %.2f = %.2f\n", n1, n2, resultado);
            }
            break;
        case '^':
            resultado = pow(n1, n2);
            printf("Resultado: %.2f ^ %.2f = %.2f\n", n1, n2, resultado);
            break;
        default:
            printf("Erro: operacao invalida!\n");
    }

    return 0;
}