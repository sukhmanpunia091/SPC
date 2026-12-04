#include <stdio.h>
 
int main()
{
    int marks[50], n, i, j, total = 0, max, min;
    int A[10][10], B[10][10], C[10][10], r, c;
 
    /* Part 1: marks of students */
    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks of %d students: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);
 
    max = min = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Average = %.2f\n", total, (float)total / n);
    printf("Highest = %d, Lowest = %d\n", max, min);
 
    /* Part 2: addition of two matrices */
    printf("\nEnter rows and columns of the matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements of matrix A:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &A[i][j]);
    printf("Enter elements of matrix B:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &B[i][j]);
 
    printf("\nSum of the matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%4d", C[i][j]);
        }
        printf("\n");
    }
 
    return 0;
}
