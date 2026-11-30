#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[100];
    char autor[80];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro livros[], int *quantidade);
void listarLivros(Livro livros[], int quantidade);
void buscarLivro(Livro livros[], int quantidade);
void alterarDisponibilidade(Livro livros[], int quantidade, int disponivel);

int main(void)
{
    Livro livros[MAX_LIVROS];
    int quantidade = 0, opcao, caractere;

    do {
        printf("\n1 - Cadastrar livro\n2 - Listar livros\n3 - Buscar titulo\n");
        printf("4 - Emprestar livro\n5 - Devolver livro\n0 - Sair\n");
        printf("Escolha uma opcao: ");
        if (scanf("%d", &opcao) != 1) return 1;
        while ((caractere = getchar()) != '\n' && caractere != EOF) { }
        switch (opcao) {
            case 1: cadastrarLivro(livros, &quantidade); break;
            case 2: listarLivros(livros, quantidade); break;
            case 3: buscarLivro(livros, quantidade); break;
            case 4: alterarDisponibilidade(livros, quantidade, 0); break;
            case 5: alterarDisponibilidade(livros, quantidade, 1); break;
            case 0: printf("Encerrando.\n"); break;
            default: printf("Opcao invalida.\n");
        }
    } while (opcao != 0);
    return 0;
}

void cadastrarLivro(Livro livros[], int *quantidade)
{
    Livro *livro;
    int caractere;
    if (*quantidade >= MAX_LIVROS) {
        printf("Limite de livros atingido.\n");
        return;
    }
    livro = &livros[*quantidade];
    printf("Digite o titulo: ");
    if (fgets(livro->titulo, sizeof livro->titulo, stdin) == NULL) return;
    livro->titulo[strcspn(livro->titulo, "\n")] = '\0';
    printf("Digite o autor: ");
    if (fgets(livro->autor, sizeof livro->autor, stdin) == NULL) return;
    livro->autor[strcspn(livro->autor, "\n")] = '\0';
    printf("Digite o ano de publicacao: ");
    if (scanf("%d", &livro->ano) != 1) {
        printf("Ano invalido.\n");
        while ((caractere = getchar()) != '\n' && caractere != EOF) { }
        return;
    }
    while ((caractere = getchar()) != '\n' && caractere != EOF) { }
    livro->disponivel = 1;
    (*quantidade)++;
    printf("Livro cadastrado.\n");
}

void listarLivros(Livro livros[], int quantidade)
{
    int i;
    if (quantidade == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (i = 0; i < quantidade; i++)
        printf("%d. %s - %s (%d) - %s\n", i + 1, livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
}

void buscarLivro(Livro livros[], int quantidade)
{
    char titulo[100];
    int i, encontrado = 0;
    printf("Digite o titulo a buscar: ");
    if (fgets(titulo, sizeof titulo, stdin) == NULL) return;
    titulo[strcspn(titulo, "\n")] = '\0';
    for (i = 0; i < quantidade; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            printf("Encontrado: %s - %s (%d) - %s\n", livros[i].titulo,
                   livros[i].autor, livros[i].ano,
                   livros[i].disponivel ? "Disponivel" : "Emprestado");
            encontrado = 1;
        }
    }
    if (!encontrado) printf("Titulo nao encontrado.\n");
}

void alterarDisponibilidade(Livro livros[], int quantidade, int disponivel)
{
    char titulo[100];
    int i, encontrado = 0;
    printf("Digite o titulo do livro: ");
    if (fgets(titulo, sizeof titulo, stdin) == NULL) return;
    titulo[strcspn(titulo, "\n")] = '\0';
    for (i = 0; i < quantidade; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            if (livros[i].disponivel == disponivel) {
                printf(disponivel ? "O livro ja esta disponivel.\n" : "O livro ja esta emprestado.\n");
            } else {
                livros[i].disponivel = disponivel;
                printf(disponivel ? "Livro devolvido.\n" : "Livro emprestado.\n");
            }
            encontrado = 1;
        }
    }
    if (!encontrado) printf("Titulo nao encontrado.\n");
}
