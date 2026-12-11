#include <stdio.h>

/* Exercício 1:  */
int eh_primo(int n) {
    if (n <= 1) {
        return 0;
    }

    int divisor = 2;

    while (divisor < n) {
        if (n % divisor == 0) {
            return 0;
        }
        divisor++;
    }

    return 1;
}

/* Exercício 2: */
void todos_os_primos(int max) {
    for (int i = 2; i <= max; i++) {
        if (eh_primo(i)) {
            printf("%d\n", i);
        }
    }
}

int main() {
    /* Testes do exercício 1 */
    printf("eh_primo(4) = %d\n", eh_primo(4));   // 0
    printf("eh_primo(7) = %d\n", eh_primo(7));   // 1

    /* Teste do exercício 2 */
    printf("Primos até 20:\n");
    todos_os_primos(20);

    return 0;
}