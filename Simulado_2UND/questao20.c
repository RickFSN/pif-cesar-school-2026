#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario inicio, fim;
    int minutos;

    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);
    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    if (inicio.hora < 0 || inicio.hora > 23 || fim.hora < 0 || fim.hora > 23 ||
        inicio.minuto < 0 || inicio.minuto > 59 || fim.minuto < 0 || fim.minuto > 59 ||
        duracao(inicio, fim) < 0) {
        printf("Horarios invalidos.\n");
        return 1;
    }

    minutos = duracao(inicio, fim);
    printf("Duracao = %d minutos (%dh%02dmin)\n", minutos, minutos / 60, minutos % 60);
    return 0;
}

int duracao(Horario ini, Horario fim) {
    return fim.hora * 60 + fim.minuto - (ini.hora * 60 + ini.minuto);
}
