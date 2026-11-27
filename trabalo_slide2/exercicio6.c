// exercicio 6 slide 2
#include <stdio.h>
int main (void){
int n;
int i=1;
int soma=0;
printf("qual o n: ");
scanf("%d",&n);
while(i<=n){
    soma=soma+i*i;
    i=i+1;
}
printf("o resultado é %d\n",soma);
return 0;}