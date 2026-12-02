#include<stdio.h>
int main()
{
    int marks;
    char grade;
    scanf("%d",&marks);
    if (marks < 0 || marks >100)
    {
        printf("INVALID MARKS\n");
    }
    if (marks>=90)
    grade = 'A';
    else if (marks>=80)
    grade = 'B';
    else if (marks>=70)
    grade = 'C';
    else if (marks>=60)
    grade = 'D';
    else if (marks>=40)
    grade = 'E';
    else
    grade = 'F';
    printf("Grade(by if-else ladder) : %c\n",grade);
    switch (marks/10)
    {
        case 9:
        grade = 'A';
        break;
        case 8:
        grade = 'B';
        break;
        case 7:
        grade = 'C';
        break;
        case 6:
        grade = 'D';
        break;
        case 4:
        grade = 'E';
        break;
        default:
        grade = 'F';
        break;
    }
    printf("Grade(by switch-case) : %c\n",grade);
    return 0;
}

