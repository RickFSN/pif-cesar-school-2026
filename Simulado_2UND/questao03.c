#include <stdio.h>

int main(void) {
    int idade, dia;
    float valor = 40.0f;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 a 7): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4)
        valor = 20.0f;

    printf("Valor do ingresso = R$ %.2f\n", valor);
    return 0;
}
