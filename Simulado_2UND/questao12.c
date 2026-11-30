#include <stdio.h>

#define TAM 10

int main(void) {
    float temperaturas[TAM], soma = 0.0f, maior;
    int posicaoMaior = 0, acima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
        if (i == 0 || temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicaoMaior = i + 1;
        }
    }

    float media = soma / TAM;
    for (int i = 0; i < TAM; i++) {
        if (temperaturas[i] > media)
            acima++;
    }

    printf("Temperatura media = %.2f\n", media);
    printf("Maior temperatura = %.2f, no dia %d\n", maior, posicaoMaior);
    printf("Dias acima da media = %d\n", acima);
    return 0;
}
