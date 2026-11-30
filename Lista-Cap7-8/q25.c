#include <stdio.h>

typedef enum {
    Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez
} Mes;

const char *nomeMes(Mes mes);

int main(void)
{
    const int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int mes, i;

    printf("Digite o numero do mes (1 a 12): ");
    if (scanf("%d", &mes) != 1) return 1;
    if (mes < Jan || mes > Dez) {
        printf("Mes invalido.\n");
        return 1;
    }
    printf("Mes escolhido: %s\n", nomeMes((Mes)mes));
    printf("Dias em cada mes:\n");
    for (i = Jan; i <= Dez; i++)
        printf("%s: %d dias\n", nomeMes((Mes)i), dmes[i - 1]);
    return 0;
}

const char *nomeMes(Mes mes)
{
    switch (mes) {
        case Jan: return "Janeiro";
        case Fev: return "Fevereiro";
        case Mar: return "Marco";
        case Abr: return "Abril";
        case Mai: return "Maio";
        case Jun: return "Junho";
        case Jul: return "Julho";
        case Ago: return "Agosto";
        case Set: return "Setembro";
        case Out: return "Outubro";
        case Nov: return "Novembro";
        case Dez: return "Dezembro";
        default: return "Desconhecido";
    }
}
