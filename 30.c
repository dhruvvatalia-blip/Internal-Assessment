#include<stdio.h>
// To calculate the avg of three subjects
// and giving the grades accordingly
int main(){
    int a,b,c;
    printf("Enter marks in maths : ");
    scanf("%d", &a);
    printf("Enter marks in physics : ");
    scanf("%d", &b);
    printf("Enter marks in chemistry : ");
    scanf("%d", &c);
    int avg = (a+b+c)/3 ;
    if(a <= 35 || b <= 35 || c <= 35){
        printf("You are fail\n");
    }
   else if(avg >= 70){
        printf("distinction\n");
    }
    else if(avg >= 60){
        printf("first\n");
    }
    else if(avg >= 50){
        printf("second\n");
    }
    else if(avg >= 35){
        printf("third class\n");
    }
    else{
        printf("You are fail\n");
    }
    printf("Thank You\n");
    return 0;
}