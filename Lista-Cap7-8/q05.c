#include <stdio.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(void)
{
    int v[8], i, valor, indice;

    for (i = 0; i < 8; i++) {
        printf("Digite o inteiro %d: ", i + 1);
        if (scanf("%d", &v[i]) != 1) return 1;
    }
    printf("Valor inteiro a buscar: ");
    if (scanf("%d", &valor) != 1) return 1;
    indice = buscaValor(v, 8, valor);
    printf("Soma do vetor: %d\nMaior valor: %d\n", somaVetor(v, 8), maiorValor(v, 8));
    if (indice == -1) printf("Valor nao encontrado.\n");
    else printf("Primeira ocorrencia no indice %d.\n", indice);
    return 0;
}

int somaVetor(int v[], int n)
{
    int soma = 0, i;
    for (i = 0; i < n; i++) soma += v[i];
    return soma;
}

int maiorValor(int v[], int n)
{
    int maior, i;
    if (n <= 0) return 0;
    maior = v[0];
    for (i = 1; i < n; i++) if (v[i] > maior) maior = v[i];
    return maior;
}

int buscaValor(int v[], int n, int x)
{
    int i;
    for (i = 0; i < n; i++) if (v[i] == x) return i;
    return -1;
}
