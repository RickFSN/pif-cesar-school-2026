#include <stdio.h>
#include <string.h>

#define TAM 5

typedef struct {
    char nome[60];
    float peso;
    float calorias;
} Dieta;

int main(void)
{
    Dieta alimentos[TAM];
    float total = 0.0f;
    int i, indiceMaisCalorico = 0;

    for (i = 0; i < TAM; i++) {
        printf("Digite o nome do alimento %d: ", i + 1);
        if (scanf(" %59[^\n]", alimentos[i].nome) != 1) return 1;
        printf("Digite o peso da porcao em gramas: ");
        if (scanf("%f", &alimentos[i].peso) != 1 || alimentos[i].peso < 0.0f) return 1;
        printf("Digite as calorias da porcao: ");
        if (scanf("%f", &alimentos[i].calorias) != 1 || alimentos[i].calorias < 0.0f) return 1;
        total += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[indiceMaisCalorico].calorias)
            indiceMaisCalorico = i;
    }

    printf("Alimentos da dieta:\n");
    for (i = 0; i < TAM; i++)
        printf("%s - %.1f g - %.1f calorias\n",
               alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    printf("Total de calorias: %.1f\n", total);
    printf("Alimento mais calorico: %s (%.1f calorias)\n",
           alimentos[indiceMaisCalorico].nome, alimentos[indiceMaisCalorico].calorias);
    return 0;
}
