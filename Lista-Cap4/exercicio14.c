#include <stdio.h>
#include <stdlib.h>

int main() {
    float nota;
    int faltas;
    printf("Digite a nota final e o numero de faltas: ");
    scanf("%f %d", &nota, &faltas);
    if (nota >= 9.0f) {
        if (faltas <= 20)
            printf("Conceito: A\n");
        else
            printf("Conceito: B\n");
    } else if (nota >= 7.5f) {
        if (faltas <= 20)
            printf("Conceito: B\n");
        else
            printf("Conceito: C\n");
    } else if (nota >= 5.0f) {
        if (faltas <= 20)
            printf("Conceito: C\n");
        else
            printf("Conceito: D\n");
    } else if (nota >= 4.0f) {
        if (faltas <= 20)
            printf("Conceito: D\n");
        else
            printf("Conceito: E\n");
    } else {
        printf("Conceito: E\n");
    }
    system("PAUSE");
    return 0;
}
