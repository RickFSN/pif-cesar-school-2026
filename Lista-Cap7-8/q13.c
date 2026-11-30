#include <stdio.h>
#include <string.h>

int main(void)
{
    char frase[300];
    size_t i, tamanho;
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    if (gets(frase) == NULL) return 1;
    tamanho = strlen(frase);

    for (i = 0; i < tamanho; i++) {
        char letra = frase[i];
        if (letra >= 'A' && letra <= 'Z') letra = (char)(letra - 'A' + 'a');
        if (letra == ' ') espacos++;
        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
            vogais++;
        else if (letra >= 'a' && letra <= 'z')
            consoantes++;
    }
    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", vogais, consoantes, espacos);
    return 0;
}
