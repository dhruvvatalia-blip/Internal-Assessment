#include<stdio.h>
// To calculate area of a triangle
int main(){
    int h,l ;
    printf("Enter Length ");
    scanf("%d", &l);
    printf("Enter Height ");
    scanf("%d", &h);
    int area = h*l/2 ;
    printf("Area of triangle is :%d\n",area);
    return 0;
}