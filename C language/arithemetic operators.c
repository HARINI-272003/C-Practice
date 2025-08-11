#include<stdio.h>
int main()
{
    // Adddition (+)
    // Subtraction (-)
    // Multiplication (*)
    // Division (/) --> gives quotient
    // Modulus (%) --> gives remainder
    // Increment (++)
    // Decrement (--)

    int x = 25, y = 10;

    printf("%d\n", x+y);
    printf("%d\n", x-y);
    printf("%d\n", x*y);
    printf("%d\n", x/y);
    printf("%d\n\n", x%y);

    x++;
    y--;

    printf("%d\n", x);
    printf("%d\n\n", y);

    //augmented assignment operators --> x = x+2 or x+=2

    int z=5;

    printf("%d\n", z+=5); //10
    printf("%d\n", z-=2); //10-2=8
    printf("%d\n", z/=5); 
    printf("%d\n", z%=5);
}