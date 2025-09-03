#include<stdio.h>
// converting kgs into gms
int main(){
    float kgs,gms;
    printf("Enter kgs ");
    scanf("%f", &kgs);
    gms = kgs * 1000 ;
    printf("The weighing is :%f\n", gms);
    return 0;
    
}