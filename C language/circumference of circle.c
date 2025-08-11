#include<stdio.h>

int main()
{
    double radius;
    const double PI = 3.14159;
    double circumference, area;

    printf("Enter the radius of circle  = ");
    scanf("%lf", &radius);

    circumference = 2 * PI * radius;
    area = PI*radius*radius;

    printf("\nCircumference of circle is = %lf\nArea = %lf", circumference, area);

    return 0;
}