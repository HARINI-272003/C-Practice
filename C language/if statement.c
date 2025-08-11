#include<stdio.h>
int main()
{
    int age;

    printf("Please enter your age = ");
    scanf("%d", &age);

    if(age<=18)
    {
        printf("You are not eligible");
    }
    else if(age==18)
    {
        printf("You are eligible");
    }
    else
    {
        printf("You are eligible");
    }

    return 0;
}