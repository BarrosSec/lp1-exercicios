/*
Exercicio 2 - Ponteiros como parametro de funcao (slide 5)

Um casal tem duas contas e quer usar a conta com maior saldo para
fazer uma compra de 500 reais. Leia o saldo das duas contas, efetue
a compra e exiba os saldos das duas contas.
*/
#include <stdio.h>

void compra(int *conta, int valor) {
    *conta = *conta - valor;        // debita na conta original
}

int main() {
    int minha_conta;
    int minha_conta2;
    int *p;

    scanf("%d", &minha_conta);
    scanf("%d", &minha_conta2);

    if (minha_conta > minha_conta2) {
        p = &minha_conta;           // p aponta para a conta maior
    } else {
        p = &minha_conta2;
    }

    compra(p, 500);                 // p ja e um endereco, sem &

    printf("%d %d\n", minha_conta, minha_conta2);

    return 0;
}
