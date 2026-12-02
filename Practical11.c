#include <stdio.h>
int main()
{
    int num, temp, digits = 0, rem, i;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
    digits++;
 
    for (temp = num; temp != 0; temp /= 10)
    {
        rem = temp % 10;
        int p = 1;
        for (i = 0; i < digits; i++)
            p *= rem;
        sum += p;
    }
 
    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}


