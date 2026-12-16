/*
Exercicio 3 - Ponteiros, funcao e laco (slide 5)

O casal tem uma lista de compras:
    int compras[] = { 100, 50, 80, 30, 20 };
Leia o saldo das duas contas e efetue as compras, sempre usando a conta
com o maior saldo. A cada compra, exiba os saldos das duas contas.
*/
#include <stdio.h>

void compra(int *conta, int valor) {
    *conta = *conta - valor;
}

int main() {
    int compras[] = { 100, 50, 80, 30, 20 };
    int n = sizeof(compras) / sizeof(compras[0]);   // quantidade de compras

    int minha_conta;
    int minha_conta2;
    int *p;

    scanf("%d", &minha_conta);
    scanf("%d", &minha_conta2);

    for (int i = 0; i < n; i++) {
        // a escolha e refeita a cada compra, pois os saldos mudam
        if (minha_conta > minha_conta2) {
            p = &minha_conta;
        } else {
            p = &minha_conta2;
        }

        compra(p, compras[i]);
        printf("%d %d\n", minha_conta, minha_conta2);
    }

    return 0;
}
