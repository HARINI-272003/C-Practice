#include<stdio.h>
#include<math.h>

int main()
{
    double A = sqrt(9);     //sqrt
    double B = pow(5, 5);   //power
    int C = round(5.4);     //rounding off
    int D = ceil(25.5);     //rounding up 
    int E = floor(23.56);   //rounding down
    double F = fabs(-458);     //converts the sign
    double G = log(25);     //logarithm
    double H = sin(45);     
    double I = cos(45);
    double J = tan(45);

    printf("%1f\n", A); 
    printf("%1f\n", B);
    printf("%d\n", C);
    printf("%d\n", D);
    printf("%d\n", E); 
    printf("%1f\n", F); 
    printf("%1f\n", G); 
    printf("%1f\n", H); 
    printf("%1f\n", I); 
    printf("%1f\n", J); 
}