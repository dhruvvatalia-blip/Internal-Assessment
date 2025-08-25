#include<stdio.h>
// To find the area and perimeter of rectangle
int main(){
    int l,b ;
    printf("Enter Length ");
    scanf("%d", &l);
    printf("Enter Breadth ");
    scanf("%d", &b);
    int area = l*b ;
    int perimeter = 2*(l+b) ;
    printf("Area of rectangle is :%d\n",area);
    printf("Perimeter of rectangle is :%d\n",perimeter);
    return 0;
}