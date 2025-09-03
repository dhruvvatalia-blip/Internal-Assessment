#include<stdio.h>
// to calculate the average of marks in 3 subjects along with their total 
int main(){
    int a,b,c ; // here a,b,c are the marks obtained in the respective subjects
   printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    printf("Enter c : ");
    scanf("%d", &c);
    int avg = ( a + b + c ) / 3 ;
    printf("The average is :%d\n", avg);
    int T = a + b + c ;
    printf("The total marks obtained is :%d\n", T);
    return 0;
}