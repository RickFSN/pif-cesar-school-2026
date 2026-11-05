#include <stdio.h>
#include <stdlib.h>

int main() {
    int ano;
    printf("Digite o ano: ");
    scanf("%d", &ano);

    if (ano > 0 && (ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0)))
        printf("%d e bissexto.\n", ano);
    else
        printf("%d nao e bissexto.\n", ano);
    system("PAUSE");
    return 0;
}
