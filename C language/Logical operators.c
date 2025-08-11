#include<stdio.h>
#include<stdbool.h>
int main()
{
    // logical operators are AND (&&), OR (||) and NOT (!)

    float temp = 25;

    if(!temp)         // AND (&&) --> both the conditions must be true to print 'if statement'
    {                                   // OR (||) --> anyone condition must should be true to print 'if statement'
        printf("\nWeather is good");    // NOT (!) --> 
    }
    else
    {
        printf("Weather is bad");
    }
    return 0;
}