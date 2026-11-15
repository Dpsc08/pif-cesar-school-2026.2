#include <stdio.h>

/*
Compilacao 1 (sem DEBUG): gcc questao24.c -o q24
Compilacao 2 (com DEBUG): gcc questao24.c -o q24 -DDEBUG

Diferenca de comportamento:
Sem DEBUG, o printf de depuracao nao entra no programa compilado
e so aparece o resultado final da soma.
Com DEBUG, a cada volta do laco aparece o valor de i e da soma parcial,
e depois o resultado final.
*/

/* #define DEBUG */

int somaAteN(int n);

int main() {
    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    printf("Soma de 1 ate %d = %d\n", n, somaAteN(n));

    return 0;
}

int somaAteN(int n) {
    int soma = 0;
    int i;

    for (i = 1; i <= n; i++) {
        soma = soma + i;

#ifdef DEBUG
        printf("DEBUG: i = %d, soma parcial = %d\n", i, soma);
#endif
    }

    return soma;
} 