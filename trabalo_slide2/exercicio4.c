// exercicio 4 slide 2
#include <stdio.h>
int main (void){
int velocidade;
int x;
// ou seja ele nao pode passar de 50 milhas pra baixo
// e o maximo é 62,5 mph
// como ainda nao usamos float, multiplico por 16 pra tirar a virgula: 50 mph vira 800 e 62,5 mph vira 1000
printf("Coloque a velocidade atual do carro em milhas:");
scanf("%d",&velocidade);
x = velocidade * 16;
if (x>1000) {
printf("DESACELERE");}
else {
if (x>799) {
printf("MANTENHA");}
else {
printf("ACELERE");}
}
return 0;
}