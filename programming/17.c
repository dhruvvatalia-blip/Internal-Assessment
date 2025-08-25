#include<stdio.h>
// To find the area and perimeter of square
int main(){
    int l ;
    printf("Enter Length ");
    scanf("%d", &l);
    int area = l*l ;
    int perimeter = 4*l ;
    printf("Area of square is :%d\n",area);
    printf("Perimeter of square is :%d\n",perimeter);
    return 0;
}