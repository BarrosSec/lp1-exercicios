/*
Exercicio 1 - Ponteiros (slide 5)

Leia dois inteiros a e b.
Exiba os valores de a e b.
Crie um ponteiro p para a variavel com o maior valor.
Atraves de p, subtraia 50 da variavel com o maior valor.
Exiba os valores de a e b novamente.
*/
#include <stdio.h>

int main() {
    int a;
    int b;

    scanf("%d", &a);
    scanf("%d", &b);

    printf("%d %d\n", a, b);

    int *p;                 // ponteiro para a variavel de maior valor
    if (a < b) {
        p = &b;
    } else {
        p = &a;             // a maior (ou iguais)
    }

    *p = *p - 50;           // altera a variavel original

    printf("%d %d\n", a, b);

    return 0;
}
