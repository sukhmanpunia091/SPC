#include <stdio.h>
#include <string.h>
 
/* strrev() is not part of standard C, so it is written here */
void reverse(char s[])
{
    int i = 0, j = strlen(s) - 1;
    char t;
    while (i < j)
    {
        t = s[i];
        s[i] = s[j];
        s[j] = t;
        i++;
        j--;
    }
}
 
int main()
{
    char s1[100], s2[100], temp[200];
    int choice;
 
    printf("Enter first string : ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);
 
    do
    {
        printf("\n----- MENU -----\n");
        printf("1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
 
        switch (choice)
        {
            case 1:
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("Concatenated string = %s\n", temp);
                break;
            case 3:
                strcpy(temp, s1);
                printf("Copied string = %s\n", temp);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal (strcmp = %d).\n", strcmp(s1, s2));
                break;
            case 5:
                strcpy(temp, s1);
                reverse(temp);
                printf("Reversed string = %s\n", temp);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
 
    return 0;
}
