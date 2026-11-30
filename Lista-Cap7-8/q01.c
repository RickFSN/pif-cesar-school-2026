#include <stdio.h>

#define TAM 10

int main(void)
{
    float notas[TAM], soma = 0.0f, maior, menor, media;
    int acima = 0, i;

    for (i = 0; i < TAM; i++) {
        printf("Digite a nota %d: ", i + 1);
        if (scanf("%f", &notas[i]) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }
        soma += notas[i];
    }

    media = soma / TAM;
    maior = menor = notas[0];
    for (i = 0; i < TAM; i++) {
        if (notas[i] > maior) maior = notas[i];
        if (notas[i] < menor) menor = notas[i];
        if (notas[i] > media) acima++;
    }

    printf("Media da turma: %.2f\nMaior nota: %.2f\nMenor nota: %.2f\n", media, maior, menor);
    printf("Notas acima da media: %d\n", acima);
    return 0;
}
