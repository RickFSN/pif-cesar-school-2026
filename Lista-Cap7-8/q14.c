#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void)
{
    char palavra[100];
    size_t tamanho;

    printf("Digite uma palavra: ");
    if (fgets(palavra, sizeof palavra, stdin) == NULL) return 1;
    tamanho = strlen(palavra);
    if (tamanho > 0 && palavra[tamanho - 1] == '\n') palavra[tamanho - 1] = '\0';
    if (ehPalindromo(palavra)) printf("A palavra e um palindromo.\n");
    else printf("A palavra nao e um palindromo.\n");
    return 0;
}

int ehPalindromo(char s[])
{
    int esquerda = 0, direita = 0;
    while (s[direita] != '\0') direita++;
    direita--;
    while (esquerda < direita) {
        char a = s[esquerda], b = s[direita];
        if (a >= 'A' && a <= 'Z') a = (char)(a - 'A' + 'a');
        if (b >= 'A' && b <= 'Z') b = (char)(b - 'A' + 'a');
        if (a != b) return 0;
        esquerda++;
        direita--;
    }
    return 1;
}
