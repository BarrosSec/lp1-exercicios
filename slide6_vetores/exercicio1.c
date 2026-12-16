/* Exercicio 1: */
#include <stdio.h>

void preenche(int *xs, int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", xs + i);
    }
}

float media(int *xs, int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += *(xs + i);
    }
    return (float) soma / n;
}

int main() {
    int vec[100];
    int n;

    printf("Quantos numeros (1 a 100)? ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    printf("Digite os numeros: ");
    preenche(vec, n);
    printf("Media: %.2f\n", media(vec, n));
    return 0;
}
