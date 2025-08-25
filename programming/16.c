#include<stdio.h>
// To calculate intrest
int main(){
    float p,r,n ;
    printf("Enter P ");
    scanf("%f", &p);
    printf("Enter R ");
    scanf("%f", &r);
    printf("Enter N ");
    scanf("%f", &n);
    float intrest = p*r*n/100 ;
    printf("The Intrest is :%f\n",intrest);
    return 0;
}