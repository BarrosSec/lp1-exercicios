// exercicio 7 slide 2
#include <stdio.h>
int main (void){
int id;// identificador numerico
int v;// vitorias
int e;// empates
int d;// derrotas
int total;// pontos do time atual
int res=1;// resposta
int idMax=0;
int maior=-1;// placa: mais pontos ate agora
int idMin=0;
int menor=1000;// placa: menos pontos ate agora
while (res==1){
printf("digite o identificador numerico do time: ");
scanf("%d",&id);
printf("digite o numero de vitórias: ");
scanf("%d",&v);
printf("digite o numero de empates: ");
scanf("%d",&e);
printf("digite o numero de derrotas: ");
scanf("%d",&d);
total=((v*3)+e);
if (total > maior){
maior=total;
idMax=id;}
if (menor > total){
menor=total;
idMin=id;}
printf("se tiver mais times digite 1: ");
scanf("%d",&res);}
printf("mais pontos: time %d com %d pontos\n",idMax,maior);
printf("menos pontos: time %d com %d pontos\n",idMin,menor);
return 0;
}