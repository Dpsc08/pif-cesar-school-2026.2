#include <stdio.h>

#define DOBRO(x) x*2
#define DOBRO_CERTO(x) ((x) * 2)

int dobro(int x);

int main() {
    printf("Macro DOBRO(2+3) = %d\n", DOBRO(2+3));
    printf("Funcao dobro(2+3) = %d\n", dobro(2+3));

    printf("Macro corrigida DOBRO_CERTO(2+3) = %d\n", DOBRO_CERTO(2+3));

    return 0;
}

int dobro(int x) {
    return x * 2;
}

// Por que os resultados sao diferentes:
// A macro so troca o texto. DOBRO(2+3) vira 2+3*2, e a multiplicacao
// acontece primeiro, entao fica 2+6 = 8.
// Na funcao, o argumento 2+3 e calculado antes (vira 5) e depois
// multiplicado por 2, dando 10.
// Com os parenteses na macro corrigida, vira ((2+3) * 2) = 10.