#include<stdio.h>
#include<ctype.h>

int main()
{
    char unit;
    float temp;

    printf("Is the temperatute in F or C\n");
    scanf("%c", &unit);

    unit = toupper(unit);

    if(unit == 'C')
    {
        printf("\n Enter the temp in Celcius: ");
        scanf("%f", &temp);
        temp = (temp * 9 / 5) + 32;
        printf("\nThe temperature in F is: %.1f", temp);
    }

    else if(unit == 'F')
    {
        printf("\n Enter the temp in F: ");
        scanf("%f", &temp);
        temp = ((temp - 32) * 5) / 9;
        printf("\nThe temperature in Celcius is: %.1f", temp);
    }
    else
    {
        printf("%c not valid", unit);
    }

    return 0;
}