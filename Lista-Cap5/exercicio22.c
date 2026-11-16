#include <stdio.h>
#include "areas.h"

int main(void) {
    float raio, base, altura;
    printf("Digite o raio, a base e a altura: ");
    scanf("%f %f %f", &raio, &base, &altura);
    printf("Circulo = %.2f\nRetangulo = %.2f\nTriangulo = %.2f\n",
           A_CIRC(raio), A_RET(base, altura), A_TRI(base, altura));
    return 0;
}
