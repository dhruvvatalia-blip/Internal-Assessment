#include<stdio.h>
// To find the net sales
int main(){
    float n;
    printf("Enter Gross sales : ");
    scanf("%f", &n);
    int s = n - (0.1 * n) ;
    printf("Our net sales are :%d\n", s);
    return 0;
}