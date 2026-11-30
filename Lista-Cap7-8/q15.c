#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void)
{
    char texto[200], invertida[200];
    int tamanho, pos, i;

    printf("Digite uma string: ");
    if (fgets(texto, sizeof texto, stdin) == NULL) return 1;
    tamanho = meuStrlen(texto);
    if (tamanho > 0 && texto[tamanho - 1] == '\n') texto[--tamanho] = '\0';

    printf("Tamanho da string: %d\n", meuStrlen(texto));
    for (i = 0; i <= tamanho; i++) invertida[i] = texto[i];
    inverte(invertida);
    printf("String invertida: %s\n", invertida);

    printf("Posicao a remover (de 0 a %d): ", tamanho > 0 ? tamanho - 1 : 0);
    if (scanf("%d", &pos) != 1) return 1;
    if (pos < 0 || pos >= tamanho) {
        printf("Posicao invalida; a string nao foi alterada.\n");
    } else {
        removeChar(texto, pos);
    }
    printf("String apos remocao: %s\n", texto);
    return 0;
}

int meuStrlen(char s[])
{
    int tamanho = 0;
    while (s[tamanho] != '\0') tamanho++;
    return tamanho;
}

void inverte(char s[])
{
    int inicio = 0, fim = meuStrlen(s) - 1;
    while (inicio < fim) {
        char temporario = s[inicio];
        s[inicio] = s[fim];
        s[fim] = temporario;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos)
{
    int i;
    for (i = pos; s[i] != '\0'; i++) s[i] = s[i + 1];
}
