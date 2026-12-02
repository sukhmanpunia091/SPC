#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int rev = 0,count = 0;
    int digit;
    while (n!=0)
    {
        digit = (n%10);
        rev = (rev*10) + digit;
        n = (n/10);
        count ++;
    }
    printf("The digits  are : %d\n",count);
    printf("The reversed number is : %d\n",rev);
    return 0;
}

