#include <stdio.h> 
int main()
{
    int a, b, c; 
    scanf("%d %d %d", &a, &b, &c);
    (a>b) ? ((a>c) ? printf("a\n") : printf("c\n")) : ((b>c) ? printf("b\n") : printf("c\n"));
    return 0;
}
