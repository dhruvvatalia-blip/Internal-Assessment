#include<stdio.h>
// converting dollars into pounds
int main(){
    int dollars,pounds;
    printf("Enter Dollars ");
    scanf("%d", &dollars);
    pounds = dollars * 48 / 70 ;
    printf("The Pounds are :%d\n", pounds);
    return 0;
    
}
    
