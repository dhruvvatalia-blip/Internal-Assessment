#include<stdio.h>
// converting gms into kgs
int main(){
    float kgs,gms;
    printf("Enter gms ");
    scanf("%f", &gms);
    kgs = gms / 1000 ;
    printf("The weighing is :%f\n", kgs);
    return 0;
    
}