#include<stdio.h>
int main()
{
    char grade;

    printf("Enter the Grade: ");
    scanf("%c", &grade);

    switch (grade)
    {
    case 'P':
        printf("Pass");
        break;

    case 'F':
        printf("Fail");
        break;
    
    case 'N':
        printf("Not attended");
        break;

    default:
        printf("Invalid input");
        break;
    }

    return 0;
}