#include <stdio.h>
#include <string.h>
#define MAX 10

typedef struct {
    char titulo[50];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro l[], int *n);
void listar(Livro l[], int n);
void buscar(Livro l[], int n);
void emprestar(Livro l[], int n);
void devolver(Livro l[], int n);

int main() {
    Livro livros[MAX];
    int n = 0, op;

    do {
        printf("\n1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &op);

        switch (op) {
            case 1: cadastrar(livros, &n); break;
            case 2: listar(livros, n); break;
            case 3: buscar(livros, n); break;
            case 4: emprestar(livros, n); break;
            case 5: devolver(livros, n); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida\n");
        }
    } while (op != 0);

    return 0;
}

void cadastrar(Livro l[], int *n) {
    if (*n == MAX) {
        printf("Biblioteca cheia!\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %[^\n]", l[*n].titulo);
    printf("Autor: ");
    scanf(" %[^\n]", l[*n].autor);
    printf("Ano: ");
    scanf("%d", &l[*n].ano);
    l[*n].disponivel = 1;
    (*n)++;
    printf("Livro cadastrado!\n");
}

void listar(Livro l[], int n) {
    int i;
    if (n == 0) {
        printf("Nenhum livro cadastrado\n");
    }
    for (i = 0; i < n; i++) {
        printf("%d) %s - %s (%d) - ", i + 1, l[i].titulo, l[i].autor, l[i].ano);
        if (l[i].disponivel == 1) {
            printf("Disponivel\n");
        } else {
            printf("Indisponivel\n");
        }
    }
}

void buscar(Livro l[], int n) {
    char titulo[50];
    int i, achou = 0;

    printf("Titulo para buscar: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < n; i++) {
        if (strcmp(l[i].titulo, titulo) == 0) {
            printf("Encontrado: %s - %s (%d)\n", l[i].titulo, l[i].autor, l[i].ano);
            achou = 1;
        }
    }
    if (achou == 0) {
        printf("Livro nao encontrado\n");
    }
}

void emprestar(Livro l[], int n) {
    char titulo[50];
    int i, achou = 0;

    printf("Titulo do livro: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < n; i++) {
        if (strcmp(l[i].titulo, titulo) == 0) {
            achou = 1;
            if (l[i].disponivel == 1) {
                l[i].disponivel = 0;
                printf("Livro emprestado!\n");
            } else {
                printf("Livro ja esta emprestado\n");
            }
        }
    }
    if (achou == 0) {
        printf("Livro nao encontrado\n");
    }
}

void devolver(Livro l[], int n) {
    char titulo[50];
    int i, achou = 0;

    printf("Titulo do livro: ");
    scanf(" %[^\n]", titulo);

    for (i = 0; i < n; i++) {
        if (strcmp(l[i].titulo, titulo) == 0) {
            achou = 1;
            if (l[i].disponivel == 0) {
                l[i].disponivel = 1;
                printf("Livro devolvido!\n");
            } else {
                printf("Esse livro ja estava disponivel\n");
            }
        }
    }
    if (achou == 0) {
        printf("Livro nao encontrado\n");
    }
}