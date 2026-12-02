#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    printf("    ARITHMETIC OPERATIONS  \n");
    printf("a + b = %d\n", a+b);
    printf("a - b = %d\n", a-b);
    printf(" a * b = %d\n", a*b);
    printf("a / b = %d\n", a/b);
    printf("a %% b = %d\n\n", a % b);

    printf("    LOGICAL OPERATIONS  \n");
    printf("(a > 0) && (b > 0) : %d\n", (a > 0) && (b > 0));
    printf("(a < 0) || (b > 0) : %d\n\n", (a < 0) || (b > 0));

    printf("    RELATIONAL OPERATORS    \n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n\n", a > b);

    printf("    ASSIGNMENT & INCREMENT / DECREMENT OPEARTORS    \n");
    a += 3; printf("a += 3   -> a = %d\n", a);
    a -= 1; printf("a -= 1   -> a = %d\n", a);
    printf("a++      -> %d, now a = %d\n", a++, a);
    printf("--b      -> now b = %d\n\n", --b);
 
    printf("    BITWISE OPERATORS   \n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n\n", a >> 1);
    return 0;
}

