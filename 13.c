#include<stdio.h>
// converting bytes into kb,mb,gb
int main(){
    float kb,mb,gb,by ;
    printf("Enter Bytes ");
    scanf("%f", &by);
    kb = by * 1000 ;
    mb = by * 1000000 ;
    gb = by * 1000000000 ;
    printf("KB is :%f\n", kb);
    printf("MB is :%f\n", mb);
    printf("GB is :%f\n", gb);
    return 0;
    
}