#include<stdio.h>
#include<string.h>

int main()
{
    char string1[] = "Hari";
    char string[] = "code";

    //strlwr(string1);
    //strupr(string);
    //strcat(string1, string);
    //strncat(string, string1, 1);
    //strcpy(string, string1);
    strncpy(string, string1, 2);
    strset(string, 1);
    

    printf("%s", string);
    //printf("%s", string1);

    return 0;
}