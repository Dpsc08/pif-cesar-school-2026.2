#include <stdio.h>

int verifica(char tab[3][3], char jogador);
void imprime(char tab[3][3]);

int main() {
    char tab[3][3];
    int i, j, lin, col, jogadas = 0, fim = 0;
    char jogador = 'X';

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    while (fim == 0) {
        printf("Jogador %c, linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2) {
            printf("Posicao fora do tabuleiro!\n");
        } else if (tab[lin][col] != ' ') {
            printf("Posicao ja ocupada!\n");
        } else {
            tab[lin][col] = jogador;
            jogadas++;
            imprime(tab);

            if (verifica(tab, jogador) == 1) {
                printf("Jogador %c venceu!\n", jogador);
                fim = 1;
            } else if (jogadas == 9) {
                printf("Empate!\n");
                fim = 1;
            } else {
                if (jogador == 'X') {
                    jogador = 'O';
                } else {
                    jogador = 'X';
                }
            }
        }
    }
    return 0;
}

int verifica(char tab[3][3], char jogador) {
    int i;
    for (i = 0; i < 3; i++) {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) {
            return 1;
        }
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador) {
            return 1;
        }
    }
    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) {
        return 1;
    }
    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador) {
        return 1;
    }
    return 0;
}

void imprime(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}