#include <stdio.h>

int ehBissexto(int ano);

int main(void) {
    int ano;
    printf("Digite um ano: ");
    scanf("%d", &ano);
    printf("%d %s bissexto.\n", ano, ehBissexto(ano) ? "e" : "nao e");
    return 0;
}

int ehBissexto(int ano) {
    return ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0);
}
