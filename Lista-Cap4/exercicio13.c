#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    char operacao;
    double a, b, resultado;
    printf("Digite a operacao (+, -, *, / ou ^): ");
    scanf(" %c", &operacao);
    printf("Digite os dois operandos: ");
    scanf("%lf %lf", &a, &b);
    switch (operacao) {
        case '+': resultado = a + b; break;
        case '-': resultado = a - b; break;
        case '*': resultado = a * b; break;
        case '/':
            if (b == 0) {
                printf("Erro: divisao por zero.\n");
                system("PAUSE");
                return 0;
            }
            resultado = a / b;
            break;
        case '^': resultado = pow(a, b); break;
        default:
            printf("Erro: operacao invalida.\n");
            system("PAUSE");
            return 0;
    }
    printf("Resultado: %.2f\n", resultado);
    system("PAUSE");
    return 0;
}
