#include <stdio.h>
int main()
{
    int i, n, sum = 0, a = 0, b = 1, next;
 
    /* (i) first 10 Fibonacci numbers */
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    /* (ii) sum of even numbers till N */
    printf("\n\nEnter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);
 
    /* (iii) break, continue and goto */
    printf("\nbreak    : ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
          break;              /* leaves the loop at 6 */
        printf("%d ", i);
    }
 
    printf("\ncontinue : ");
    for (i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;           /* skips even numbers */
        printf("%d ", i);
    }
 
    printf("\ngoto     : ");
    i = 1;
repeat:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;            /* jumps back to the label */
    }
    printf("\n");
    return 0;
}


