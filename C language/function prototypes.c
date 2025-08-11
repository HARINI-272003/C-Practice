#include<stdio.h>

void hello(char[], int);        //this is the function prototye (this is used when the main() comes first before calling function i.e, hello())

int main()
{
    //function prototype: function declaration, without a body, before main(). It ensures that calls to a function are made with the correct arguments
    char name[] = "hari";
    int age = 21;

    hello(name, age);
    
    return 0;
}

void hello(char name[], int age)
{
    printf("\nHello %s", name);
    printf("\nYou are %d years old", age);
}