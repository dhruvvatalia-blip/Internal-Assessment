#include<stdio.h>
// To swap the two given values  
int main(){
    int a,b ;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);
    int c = a ;
    a = b ;
    b = c ;
    printf("a is :%d\n", a);
    printf("b is :%d\n", b);
    return 0;
}