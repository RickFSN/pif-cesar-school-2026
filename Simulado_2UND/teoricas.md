# Respostas Teóricas - Simulado

## Questão 01.

b) O `else` se associa ao `if (b > 5)`, que é o `if` mais próximo sem `else`. Como `a > 5` é verdadeiro e `b > 5` é falso, imprime `Y`; em seguida, imprime `Z`.

## Questão 02.

c) A execução começa no `case 2`, soma 2 a `t` e continua no `case 3`, que soma 3 e executa `break`. O valor impresso é 5.

## Questão 05.

d) A saída é `3 7`. Os parâmetros `a` e `b` são cópias dos valores de `x` e `y`; as alterações dentro de `troca` não modificam as variáveis originais.

## Questão 06.

a) `f(4)` calcula `4 + f(3)`, `f(3)` calcula `3 + f(2)`, `f(2)` calcula `2 + f(1)` e `f(1)` retorna 1. O resultado é 4 + 3 + 2 + 1 = 10.

## Questão 10.

c) Os valores são `m[0][2] = 3`, `m[1][1] = 5` e `m[2][0] = 7`. A soma é 3 + 5 + 7 = 15.

## Questão 11.

b) `strcat` acrescenta `2026` depois de `PROVA`, formando `PROVA2026`. O tamanho da string é 9 caracteres, sem contar o terminador nulo.

## Questão 16.

c) A atribuição `b = a` copia os valores da estrutura. Depois, `b.x = 9` altera somente a cópia `b`; a saída é `1 9`.

## Questão 17.

d) O tamanho da união é 8 bytes, pois ela precisa comportar o maior membro: `char c[8]` e `double d` ocupam 8 bytes cada nesse compilador. A união compartilha o mesmo espaço entre seus membros.
