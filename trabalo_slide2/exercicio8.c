// exercicio 8 slide 2 em c
#include <stdio.h>
int main (void){
int n1;
int n2;
int i;
printf("digite n1 (o menor): ");
scanf("%d",&n1);
printf("digite n2 (o maior): ");
scanf("%d",&n2);
// todos os numeros entre n1 e n2 (sem incluir os dois)
i=(n1+1);
while (n2 > i){
printf("%d\n",i);
i=(i+1);}
return 0;
}