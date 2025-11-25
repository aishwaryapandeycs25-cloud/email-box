#include<stdio.h>
int main(){
int p ,t;
float rate;
float si;

printf("ENTER PRINCIPAL:  \n");
scanf("%d", &p);
printf("ENTER TIME:  \n");
scanf("%d",&t);
printf("ENTER RATE:  \n");
scanf("%f",&rate);
si=(p*rate*t)/100;
printf("SIMPLE INTEREST:  %f",si);
return 0;



// }













