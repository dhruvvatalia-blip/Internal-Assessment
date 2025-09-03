#include<stdio.h>
// To find the largest of two given values
int main(){
    int a,b ;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    if(a>b){
        printf("a is greater than b\n");
    }
    else if(a<b){
        printf("b is greater than a\n");
    }
    else{
        printf("Both are equal\n");
    }
    printf("Thank You\n");
    return 0;
}