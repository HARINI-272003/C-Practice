#include<stdio.h>

int main()
{
    // continue: skips rest of code and focuses the next iterations of the loop
    // break: exits a loop/switch

    for(int i = 0; i <= 10; i++)
    {
        if(i == 5)
        {
            //continue;
            break;
        }
        printf("%d\t", i);
    }
    return 0;
}