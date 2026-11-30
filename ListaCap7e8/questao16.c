#include <stdio.h>
#include <string.h>

int main() {
    char senha[] = "c@esar2026";
    char digitada[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3 && liberado == 0) {
        printf("Digite a senha: ");
        scanf("%s", digitada);

        if (strlen(digitada) < 6) {
            printf("Senha muito curta (menos de 6 caracteres)\n");
        } else {
            tentativas++;
            if (strcmp(digitada, senha) == 0) {
                liberado = 1;
            }
        }
    }

    if (liberado == 1) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }
    return 0;
}