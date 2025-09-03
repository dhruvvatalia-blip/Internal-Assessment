#include<stdio.h>
// To calculate net salary 
int main(){
    int n;
    float a,d ;
    printf("Enter Gross Salary : ");
    scanf("%d", &n);
    float T = n + a - d ;
    if(n >= 10000){
        a = 0.1 * n ;
        d = 0.03 * n ;
        printf("Net Salary is :%f",T);
    }
   else if(n >= 5000){
        a = 0.07 * n ;
        d = 0.02 * n ;
        printf("Net Salary is :%f",T);
    }
    else{
        printf("Value is not Valid\n");
    }
    printf("Thank you\n");
    return 0; // Not Working
}