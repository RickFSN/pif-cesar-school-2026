#include <stdio.h>
#include <string.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[20];
    Hora entrada;
    Hora saida;
} Veiculo;

int minutosPermanencia(Veiculo v);

int main(void)
{
    Veiculo veiculo;
    int minutos, horasCobradas;
    float valor;

    printf("Digite a placa do veiculo: ");
    if (scanf("%19s", veiculo.placa) != 1) return 1;
    printf("Digite a hora e minuto de entrada (0-23 0-59): ");
    if (scanf("%d %d", &veiculo.entrada.hora, &veiculo.entrada.minuto) != 2) return 1;
    printf("Digite a hora e minuto de saida (0-23 0-59): ");
    if (scanf("%d %d", &veiculo.saida.hora, &veiculo.saida.minuto) != 2) return 1;
    if (veiculo.entrada.hora < 0 || veiculo.entrada.hora > 23 ||
        veiculo.saida.hora < 0 || veiculo.saida.hora > 23 ||
        veiculo.entrada.minuto < 0 || veiculo.entrada.minuto > 59 ||
        veiculo.saida.minuto < 0 || veiculo.saida.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    minutos = minutosPermanencia(veiculo);
    horasCobradas = (minutos + 59) / 60;
    valor = horasCobradas * 5.0f;
    printf("Veiculo %s permaneceu %d minuto(s).\n", veiculo.placa, minutos);
    printf("Valor a pagar: R$ %.2f\n", valor);
    return 0;
}

int minutosPermanencia(Veiculo v)
{
    int entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int saida = v.saida.hora * 60 + v.saida.minuto;
    if (saida < entrada) saida += 24 * 60;
    return saida - entrada;
}
