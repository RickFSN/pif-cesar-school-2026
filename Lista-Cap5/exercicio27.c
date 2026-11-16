#include <stdio.h>

float celsiusParaFahrenheit(float c);
float celsiusParaKelvin(float c);
float fahrenheitParaCelsius(float f);
float kelvinParaCelsius(float k);

int main(void) {
    int opcao;
    float temperatura, resultado;
    printf("1-Celsius/Fahrenheit 2-Celsius/Kelvin 3-Fahrenheit/Celsius 4-Kelvin/Celsius\n");
    printf("Escolha uma opcao e digite a temperatura: ");
    scanf("%d %f", &opcao, &temperatura);
    switch (opcao) {
        case 1: resultado = celsiusParaFahrenheit(temperatura); break;
        case 2: resultado = celsiusParaKelvin(temperatura); break;
        case 3: resultado = fahrenheitParaCelsius(temperatura); break;
        case 4: resultado = kelvinParaCelsius(temperatura); break;
        default: printf("Opcao invalida.\n"); return 1;
    }
    printf("Resultado = %.2f\n", resultado);
    return 0;
}

float celsiusParaFahrenheit(float c) { return c * 1.8f + 32.0f; }
float celsiusParaKelvin(float c) { return c + 273.15f; }
float fahrenheitParaCelsius(float f) { return (f - 32.0f) / 1.8f; }
float kelvinParaCelsius(float k) { return k - 273.15f; }
