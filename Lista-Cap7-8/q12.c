#include <stdio.h>

void imprimeTabuleiro(char tab[3][3]);
int verificaVencedor(char tab[3][3], char jogador);
int tabuleiroCheio(char tab[3][3]);

int main(void)
{
    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogador = 'X';
    int linha, coluna;

    while (1) {
        imprimeTabuleiro(tab);
        printf("Jogador %c, digite linha e coluna (1 a 3): ", jogador);
        if (scanf("%d %d", &linha, &coluna) != 2) {
            printf("Entrada invalida.\n");
            return 1;
        }
        if (linha < 1 || linha > 3 || coluna < 1 || coluna > 3 ||
            tab[linha - 1][coluna - 1] != ' ') {
            printf("Jogada invalida ou casa ocupada. Tente novamente.\n");
            continue;
        }
        tab[linha - 1][coluna - 1] = jogador;
        imprimeTabuleiro(tab);
        if (verificaVencedor(tab, jogador)) {
            printf("Jogador %c venceu!\n", jogador);
            break;
        }
        if (tabuleiroCheio(tab)) {
            printf("Empate!\n");
            break;
        }
        jogador = (jogador == 'X') ? 'O' : 'X';
    }
    return 0;
}

void imprimeTabuleiro(char tab[3][3])
{
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---+---+---\n");
    }
    printf("\n");
}

int verificaVencedor(char tab[3][3], char jogador)
{
    int i;
    for (i = 0; i < 3; i++)
        if ((tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador) ||
            (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador))
            return 1;
    return (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) ||
           (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador);
}

int tabuleiroCheio(char tab[3][3])
{
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (tab[i][j] == ' ') return 0;
    return 1;
}
