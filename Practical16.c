#include <stdio.h>
int main()
{
    int n, i, j;
    printf("Enter the size of the table: ");
    scanf("%d", &n);
    printf("\nMultiplication table pattern:\n\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}

