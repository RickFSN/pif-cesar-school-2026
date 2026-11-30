#include <stdio.h>

int main(void) {
    int idade;
    float renda, solicitado;

    printf("Digite a idade, a renda mensal e o valor solicitado: ");
    scanf("%d %f %f", &idade, &renda, &solicitado);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0f) {
        if (solicitado <= renda * 10.0f)
            printf("Emprestimo aprovado!\n");
        else
            printf("Valor acima do limite permitido.\n");
    } else {
        printf("Emprestimo negado.\n");
    }

    return 0;
}
