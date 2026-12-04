#include <stdio.h>
 
int g = 100;                 /* global variable, defined here */
 
void counter()
{
    int a = 0;               /* auto: re-created on every call */
    static int s = 0;        /* static: keeps its value between calls */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
int main()
{
    register int r = 5;      /* register: hint to keep in a CPU register */
    extern int g;            /* extern: refers to the global g above */
    int i;
 
    printf("Calling counter() three times:\n");
    for (i = 0; i < 3; i++)
        counter();
 
    printf("\nregister variable r = %d\n", r);
    printf("extern variable g   = %d\n", g);
 
    return 0;
}
