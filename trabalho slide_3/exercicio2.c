// exercicio 2 slide 3
// eu espero que aponte erros, pois não podemos somar texto com numeros
// na operação temos um inteiro e um char
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}

┌──(kali㉿kali)-[/tmp]
└─$ gcc 02b.c -o 02b.exe
02b.c: In function ‘main’:
02b.c:6:30: error: invalid operands to binary - (have ‘int’ and ‘char *’)
    6 | ntf("Soma = %d\n", 100-"10");
      |                       ^
      |                       |
      |                       char *

// o erro nos diz que na função main não é válida a operação de int e char, ou seja, não podemos somar texto com número, int com char, pois char é uma variável de texto, não de operação matemática