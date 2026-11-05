#include <stdio.h>
#include <stdlib.h>

int main() {
    float laboratorio, semestral, exame, media;
    printf("Digite as notas do laboratorio, avaliacao semestral e exame final(Ex.: 10 10 10): ");
    scanf("%f %f %f", &laboratorio, &semestral, &exame);
    media = (laboratorio * 2 + semestral * 3 + exame * 5) / 10;
    printf("Media ponderada: %.2f\n", media);
    if (media >= 5)
        printf("Aprovado.\n");
    else if (media >= 3)
        printf("Em recuperacao.\n");
    else
        printf("Reprovado.\n");
    system("PAUSE");
    return 0;
}
