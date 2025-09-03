#include<stdio.h>
// converting minutes into hrs
int main(){
   int minutes ;
   printf("Enter minutes ");
    scanf("%d", &minutes);
    int hrs = minutes / 60;
    printf("The time is :%d\n",hrs);
    return 0;
    
}