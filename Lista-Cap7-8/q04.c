#include <stdio.h>

int main(void)
{
    const int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, decorridos = 0, i;

    printf("Digite o dia: ");
    if (scanf("%d", &dia) != 1) return 1;
    printf("Digite o mes (1 a 12): ");
    if (scanf("%d", &mes) != 1) return 1;
    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida.\n");
        return 1;
    }

    for (i = 0; i < mes - 1; i++) decorridos += dmes[i];
    decorridos += dia;
    printf("Dias decorridos desde 1 de janeiro: %d\n", decorridos);
    printf("Dias faltando no ano: %d\n", 365 - decorridos);
    return 0;
}
