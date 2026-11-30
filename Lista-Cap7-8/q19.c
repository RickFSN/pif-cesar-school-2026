#include <stdio.h>
#include <string.h>

int main(void)
{
    char nomes[5][30];
    size_t maior, menor, tamanho;
    int i, indiceMaior = 0, indiceMenor = 0, comMesmaInicial = 0;
    char inicial;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome %d (ate 29 caracteres): ", i + 1);
        if (fgets(nomes[i], sizeof nomes[i], stdin) == NULL) return 1;
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    maior = menor = strlen(nomes[0]);
    inicial = nomes[0][0];
    if (inicial >= 'A' && inicial <= 'Z') inicial = (char)(inicial - 'A' + 'a');
    for (i = 0; i < 5; i++) {
        tamanho = strlen(nomes[i]);
        if (tamanho > maior) { maior = tamanho; indiceMaior = i; }
        if (tamanho < menor) { menor = tamanho; indiceMenor = i; }
        {
            char atual = nomes[i][0];
            if (atual >= 'A' && atual <= 'Z') atual = (char)(atual - 'A' + 'a');
            if (atual == inicial) comMesmaInicial++;
        }
    }
    printf("Nome mais longo: %s\n", nomes[indiceMaior]);
    printf("Nome mais curto: %s\n", nomes[indiceMenor]);
    printf("Nomes iniciados pela mesma letra do primeiro: %d\n", comMesmaInicial);
    return 0;
}
