#include <stdio.h>

int main(void) {
    char mensagem[200];
    int k;

    printf("Digite uma mensagem em letras maiusculas: ");
    gets(mensagem);
    printf("Digite o deslocamento: ");
    scanf("%d", &k);
    k = ((k % 26) + 26) % 26;

    for (int i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z')
            mensagem[i] = (char)('A' + (mensagem[i] - 'A' + k) % 26);
    }
    printf("%s\n", mensagem);
    return 0;
}
