#include <stdio.h>

typedef struct {
    char nome[60];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(void)
{
    Aluno aluno;
    float media;

    printf("Digite o nome do aluno: ");
    if (scanf(" %59[^\n]", aluno.nome) != 1) return 1;
    printf("Digite a matricula: ");
    if (scanf("%d", &aluno.matricula) != 1) return 1;
    printf("Digite a primeira nota: ");
    if (scanf("%f", &aluno.nota1) != 1) return 1;
    printf("Digite a segunda nota: ");
    if (scanf("%f", &aluno.nota2) != 1) return 1;

    media = (aluno.nota1 + aluno.nota2) / 2.0f;
    printf("Aluno: %s\nMatricula: %d\nMedia: %.2f\n", aluno.nome, aluno.matricula, media);
    if (media >= 7.0f) printf("Situacao: Aprovado\n");
    else if (media >= 4.0f) printf("Situacao: Final\n");
    else printf("Situacao: Reprovado\n");
    return 0;
}
