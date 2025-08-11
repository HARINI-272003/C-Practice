#include<stdio.h>
#include<stdbool.h>

int main()
{
    char a='C';                                 //single character --> %c
    char b[]="Bro";                             //array of characters --> %s
    char f = 100;                               //1 byte --> %d or %c
    unsigned char g = 255;                      //1 byte --> %d or %c

    float c = 3.142;                            //4 bytes (32 bits) --> %f
    double d = 3.142;                           //8 bytes (64 bits) --> %lf

    bool e = true;                              //1 byte (8 bits) --> %d

    short int h = 32581;                   //2 bytes --> %d
    unsigned short int i = 24564;        //2 bytes --> %d
    int j = 35896532;                           //4 bytes --> %d
    unsigned int k = 87854;            //4 bytes --> %u
    long long int l = 254656323232542525;       //8 bytes --> %lld
    unsigned long long int m = 125545525232356;    //8 bytes --> %llu

    printf("%c\n",a);
    printf("%c\n",b);
    printf("%c\n",f);
    printf("%c\n",g);
    printf("%f\n",c);
    printf("%1f\n",d);
    printf("%d\n",e);
    printf("%d\n",h);
    printf("%d\n",i);
    printf("%d\n",j);
    printf("%u\n",k);
    printf("%lld\n",l);
    printf("%llu\n",m);

}