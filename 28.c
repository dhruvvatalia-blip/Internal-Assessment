#include<stdio.h>
// To check if the given no is divisible by 7 or not
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d", &n);
    if(n % 7 == 0){
        printf("Your number is divible by 7\n");
    }
    else{
        printf("Your no is not divisible by 7\n");
    }
    return 0;
}