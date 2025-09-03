#include <stdio.h>
// To find the largest and smallest of three given numbers
int main() {
    int a, b, c;
    int largest, smallest;
    printf("Enter number a : ");
    scanf("%d", &a);
    printf("Enter number b : ");
    scanf("%d", &b);
    printf("Enter number c : ");
    scanf("%d", &c);


    if (a >= b && a >= c)
        largest = a;
    else if (b >= a && b >= c)
        largest = b;
    else
        largest = c;

    if (a <= b && a <= c)
        smallest = a;
    else if (b <= a && b <= c)
        smallest = b;
    else
        smallest = c;


    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n", smallest);

    return 0;
}
