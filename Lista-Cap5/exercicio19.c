#include <stdio.h>

void contagem(int n);
void contagemCrescente(int n, int atual);

int main(void) {
    int n;
    printf("Digite um numero positivo: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Erro: n deve ser positivo.\n");
        return 1;
    }
    contagem(n);
    contagemCrescente(n, 1);
    return 0;
}

void contagem(int n) {
    if (n == 0) { printf("Fogo!\n"); return; }
    printf("%d ", n);
    contagem(n - 1);
}

void contagemCrescente(int n, int atual) {
    if (atual > n) return;
    printf("%d ", atual);
    contagemCrescente(n, atual + 1);
}
