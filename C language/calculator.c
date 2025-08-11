#include<stdio.h>
int main()
{
    char operator;
    double x;
    double y;
    double result;

    printf("\n Enter the operator + - * / : \n");
    scanf("%c", &operator);

    printf("Enter the Number 1: ");
    scanf("%lf", &x);

    printf("Enter the Number 2: ");
    scanf("%lf", &y);

    switch(operator)
    {
        case '+':
            result = x + y;
            printf("\n Result: %lf", result);
            break;
        
        case '-':
            result = x - y;
            printf("\n Result: %lf", result);
            break;

        case '*':
            result = x * y;
            printf("\n Result: %lf", result);
            break;
        
        case '/':
            result = x / y;
            printf("\n Result: %lf", result);
            break;

        default:
            printf("\n Enter the proper operator");
            break;
    }

    return 0;
}