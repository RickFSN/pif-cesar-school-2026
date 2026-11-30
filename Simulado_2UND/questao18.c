#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario funcionarios[4], maior;
    float soma = 0.0f, media;

    for (int i = 0; i < 4; i++) {
        printf("Nome, codigo e salario do funcionario %d: ", i + 1);
        scanf(" %49[^\n]", funcionarios[i].nome);
        scanf("%d %f", &funcionarios[i].codigo, &funcionarios[i].salario);
        soma += funcionarios[i].salario;
        if (i == 0 || funcionarios[i].salario > maior.salario)
            maior = funcionarios[i];
    }

    media = soma / 4.0f;
    printf("Maior salario: %s (codigo %d) - R$ %.2f\n",
           maior.nome, maior.codigo, maior.salario);
    printf("Media salarial = R$ %.2f\n", media);
    for (int i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            printf("Salario de %s com reajuste de 10%% = R$ %.2f\n",
                   funcionarios[i].nome, funcionarios[i].salario * 1.10f);
        }
    }
    return 0;
}
