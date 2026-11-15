#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n);

int main() {
    int n;

    printf("Digite um numero positivo: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Erro: o numero deve ser positivo!\n");
        return 0;
    }

    printf("Contagem regressiva:\n");
    contagem(n);

    printf("Contagem crescente:\n");
    contagemCrescente(n);
    printf("Fogo!\n");

    return 0;
}

// versao 1: de n ate 1
void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
    } else {
        printf("%d\n", n);
        contagem(n - 1);
    }
}

// versao 2: de 1 ate n
// o que muda: aqui a chamada recursiva vem ANTES do printf.
// Assim o programa desce ate o caso base primeiro e so depois,
// na volta da recursao, vai imprimindo 1, 2, 3... ate n.
// Na versao 1 o printf vem antes da chamada, entao imprime na ida (n, n-1, ...).
void contagemCrescente(int n) {
    if (n > 0) {
        contagemCrescente(n - 1);
        printf("%d\n", n);
    }
}