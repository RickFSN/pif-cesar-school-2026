#include <stdio.h>
#include <stdlib.h>

int main() {
    int idade, tempo;
    printf("Digite a idade e o tempo de servico em anos: ");
    scanf("%d %d", &idade, &tempo);
    if (idade >= 65 || tempo >= 30 || (idade >= 60 && tempo >= 25))
        printf("O trabalhador pode se aposentar.\n");
    else
        printf("O trabalhador nao pode se aposentar.\n");
    system("PAUSE");
    return 0;
}
