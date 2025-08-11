#include<stdio.h>
#include<math.h>

int main()
{
    double a,b,c;

    printf("Enter the values for a and b\n");
    scanf("%lf %lf", &a, &b);

    c = sqrt((a*a) + (b*b));

    printf("Hypotenuse of the triangle is = %lf", c);
    return 0;
}