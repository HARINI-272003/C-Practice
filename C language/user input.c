#include<stdio.h>
int main()
{
    int age;
    char name[50];

    printf("What is your name?\n");
    scanf("%s", &name);

    //fgets(name, 50, stdin);  //instead of scanf and no need for \n for next line.

    printf("How old are you ?\n");
    scanf("%d", &age);

    printf("Hello %s", name);
    printf("You are %d years old.", age);
    
    return 0;
}