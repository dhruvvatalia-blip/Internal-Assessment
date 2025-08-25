#include<stdio.h>
// coverting rupees into dollars
int main(){
    int dollars,rupees;
    printf("Enter Rupees ");
    scanf("%d", &rupees);
    dollars = rupees / 40;
    printf("The dollars are :%d\n", dollars);
    return 0;
    
}