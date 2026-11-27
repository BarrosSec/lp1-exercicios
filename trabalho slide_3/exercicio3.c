// exercicio 3 do slide 3
#include <stdio.h>
int main (void) {
int valor;
int media;
char temps[50];
int soma=0;
int acima=0;
int i=0;
while (50 > i){
printf("qual a temperatura?\n");
scanf("%d",&valor);
temps[i]=valor;
soma=(soma+valor);
i=(i+1);}
media=(soma/50);
i=0;
while (50 > i){
if ((temps[i]*50) > soma){
acima=(acima+1);}
i=(i+1);}
printf("a media e %d\n",media);
printf("leituras acima da media: %d\n",acima);
return 0;
}