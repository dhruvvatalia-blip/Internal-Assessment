#include<stdio.h>
// converting hrs into minutes
int main(){
    int hrs ;
    printf("Enter Hrs ");
    scanf("%d", &hrs);
    int minutes = hrs * 60;
    printf("The time is :%d\n",minutes);
    return 0;
    
}