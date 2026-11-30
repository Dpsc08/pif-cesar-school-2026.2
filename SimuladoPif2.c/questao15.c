#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30], nome[30];
    int i, pos = -1;

    for (i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        scanf("%s", convidados[i]);
    }

    printf("Nome para procurar: ");
    scanf("%s", nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            pos = i + 1;
        }
    }

    if (pos != -1) {
        printf("%s esta na lista, posicao %d\n", nome, pos);
    } else {
        printf("%s nao esta na lista\n", nome);
    }
    return 0;
}