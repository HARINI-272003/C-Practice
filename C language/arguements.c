#include<stdio.h>

void birthday(char x[], int y)     //parameters are what the birthday() has to be executed
{
    printf("Happy Birthday %s!!\n", x);
    printf("Yor are %d years old!", y);
}
int main()
{
    char name[] = "Hari";
    int age = 21;

    birthday(name, age);         // anything that we pass into a function is called as arguments
                                // our main() makes birthday() aware of the variables
    return 0;
}