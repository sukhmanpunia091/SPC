#include<stdio.h>
int main()
{
    char c = 'A';
    int i = 10;
    short int s = 5;
    long int l = 100000;
    float f = 3.5;
    double d = 3.14159;
    printf("Size of char : %lu bytes\n", sizeof(c));
    printf("Size of int : %lu bytes\n", sizeof(i));
    printf("Size of short in : %lu bytes\n", sizeof(s));
    printf("Size of long in : %lu bytes\n", sizeof(l));
    printf("Size of float : %lu bytes\n", sizeof(f));
    printf("Size of double : %lu bytes\n", sizeof(d));
     
    return 0;
}
