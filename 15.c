#include<stdio.h>
// converting farenheit into celcius
int main(){
    float C,F ;
    printf("Enter Farenheit ");
    scanf("%f", &F);
    C = 5/9 * (F-32) ;
    printf("Celcius is :%f\n",C);
    return 0;
}