// exercicio 3 slide 2
// nao pode gastar mais do que 1000 reais, dolar 3,17
#include <stdio.h>
int main (void){
int dolar;
printf("coloque o valor do celular em dolar\n");
scanf("%d",&dolar);
if (316 > dolar){
printf("BOM NEGÓCIO");} // pois o valor maximo que alguem consegue comprar nessa situacao é esse, ja que 1000 dividido por 3,17 da 315,45 . Como ainda nao estamos usando float vou colocar 316
else {
printf("não compre");}
return 0;
}