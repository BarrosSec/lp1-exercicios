/* Exercicio 2*/
#include <stdio.h>

void ler(int *xs, int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", xs + i);
    }
}

void mostra(int *xs, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(xs + i));
    }
    printf("\n");
}

void remover(int *xs, int n, int I) {
    for (int i = I; i < n - 1; i++) {
        *(xs + i) = *(xs + i + 1);
    }
    *(xs + n - 1) = 0;
}

int main() {
    int vet[5];
    int I;

    printf("Digite 5 numeros: ");
    ler(vet, 5);
    mostra(vet, 5);

    printf("Qual indice remover (0 a 4)? ");
    scanf("%d", &I);

    if (I < 0 || I > 4) {
        printf("Indice invalido.\n");
        return 1;
    }

    remover(vet, 5, I);
    mostra(vet, 5);
    return 0;
}
