// exercicio dois , slide 2
# include <stdio.h>
int main (void) {
int num1;
int num2;
printf("digite o primeiro numero: ");
scanf("%d",&num1);
printf("digite o segundo numero: ");
scanf("%d",&num2);
if (num1>num2) {
printf("o maior numero é %d\n",num1);}
else{
printf("o maior numero é %d\n",num2);
}
return 0;
}