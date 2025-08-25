#include<stdio.h>
// converting celcius into farenheit
int main(){
    float C,F ;
    printf("Enter Celcius ");
    scanf("%f", &C);
    F = 9/5*C+32;
    printf("Farenheit is :%f\n",F);
    return 0;
}