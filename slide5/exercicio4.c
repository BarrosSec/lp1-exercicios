/*
Exercicio 4 - Funcao troca (slide 5)

Crie uma funcao troca que receba dois ponteiros para inteiros p1 e p2
e troque os conteudos por eles apontados.
*/
#include <stdio.h>

void troca(int *p1, int *p2) {
    int temp = *p1;     // guarda o conteudo de p1
    *p1 = *p2;          // copia o conteudo de p2 para p1
    *p2 = temp;         // devolve o conteudo guardado para p2
}

int main() {
    int x, y;

    printf("Digite dois numeros: ");
    scanf("%d %d", &x, &y);

    printf("Antes:  %d %d\n", x, y);
    troca(&x, &y);
    printf("Depois: %d %d\n", x, y);

    return 0;
}
