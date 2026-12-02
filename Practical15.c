include <stdio.h>
int main()
{
    int rows, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    printf("\nPattern 1 (star triangle):\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    printf("\nPattern 2 (number triangle):\n");
 for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
    printf("\nPattern 3 (pyramid):\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}


