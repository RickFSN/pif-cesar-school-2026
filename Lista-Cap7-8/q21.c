#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void)
{
    Tempo a, b, total;

    printf("Digite horas, minutos e segundos do primeiro tempo: ");
    if (scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos) != 3) return 1;
    printf("Digite horas, minutos e segundos do segundo tempo: ");
    if (scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos) != 3) return 1;
    if (a.horas < 0 || b.horas < 0 || a.minutos < 0 || b.minutos < 0 ||
        a.segundos < 0 || b.segundos < 0) {
        printf("Os valores nao podem ser negativos.\n");
        return 1;
    }
    total = somaTempo(a, b);
    printf("Soma dos tempos: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo resultado;
    int segundos = a.segundos + b.segundos;
    int minutos = a.minutos + b.minutos + segundos / 60;
    resultado.segundos = segundos % 60;
    resultado.minutos = minutos % 60;
    resultado.horas = a.horas + b.horas + minutos / 60;
    return resultado;
}
