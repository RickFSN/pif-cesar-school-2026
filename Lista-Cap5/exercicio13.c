#include <stdio.h>

float soma(float a, float b);
float subtrai(float a, float b);
float multiplica(float a, float b);
float divide(float a, float b);

int main(void) {
    int opcao;
    float a, b;
    printf("1-Soma 2-Subtracao 3-Multiplicacao 4-Divisao: ");
    scanf("%d", &opcao);
    printf("Digite dois operandos: ");
    scanf("%f %f", &a, &b);
    if (opcao == 4 && b == 0) {
        printf("Erro: divisao por zero.\n");
        return 1;
    }
    switch (opcao) {
        case 1: printf("%.2f\n", soma(a, b)); break;
        case 2: printf("%.2f\n", subtrai(a, b)); break;
        case 3: printf("%.2f\n", multiplica(a, b)); break;
        case 4: printf("%.2f\n", divide(a, b)); break;
        default: printf("Opcao invalida.\n");
    }
    return 0;
}

float soma(float a, float b) { return a + b; }
float subtrai(float a, float b) { return a - b; }
float multiplica(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }
