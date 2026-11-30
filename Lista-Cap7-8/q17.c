#include <stdio.h>
#include <string.h>

void removeNovaLinha(char texto[]);

int main(void)
{
    char nome[100], sobrenome[100], nomeCompleto[205];

    printf("Digite o nome: ");
    if (fgets(nome, sizeof nome, stdin) == NULL) return 1;
    removeNovaLinha(nome);
    printf("Digite o sobrenome: ");
    if (fgets(sobrenome, sizeof sobrenome, stdin) == NULL) return 1;
    removeNovaLinha(sobrenome);

    strcpy(nomeCompleto, sobrenome);
    strcat(nomeCompleto, ", ");
    strcat(nomeCompleto, nome);
    printf("Nome formatado: %s\n", nomeCompleto);
    printf("Quantidade de caracteres: %lu\n", (unsigned long)strlen(nomeCompleto));
    return 0;
}

void removeNovaLinha(char texto[])
{
    size_t tamanho = strlen(texto);
    if (tamanho > 0 && texto[tamanho - 1] == '\n') texto[tamanho - 1] = '\0';
}
