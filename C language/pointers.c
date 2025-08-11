#include<stdio.h>

void birthday(int* age);
int main()
{
    // pointers = A variable that stores the memory address of another variable.
    // BENIFIT = They help avoid wasting memory by allowing yiu to pass the address of a large data structure instead of copying the entire data

    // * = Dereference operator
    int age = 25;
    int *pAge = &age;

    birthday(pAge);
    printf("Your age is %d\n", age);

    return 0;
}

void birthday(int* age)
{
    (*age)++;
}