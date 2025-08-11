#include<stdio.h>

int main()
{
    //do while: executes and then checks

    int x = 0;
    int sum = 0;

    do
    {
        printf("Enter a number above 0: ");
        scanf("%d", &x);

        if(x > 0)
        {
            sum += x;
        }
    }
    while(x > 0);
    printf("Sum is: %d", sum);
    return 0;
}