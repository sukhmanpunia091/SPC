#include <stdio.h>
 
struct Employee
{
    int id;
    char name[30];
    float salary[3];        /* array within a structure: last 3 months' salary */
};
 
int main()
{
    struct Employee emp[5]; /* array of structures */
    int i, j;
    float total;
 
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID   : ");
        scanf("%d", &emp[i].id);
        printf("Name : ");
        scanf(" %29[^\n]", emp[i].name);
        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }
 
    printf("\n%-5s %-15s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Month 1", "Month 2", "Month 3", "Total");
    printf("----------------------------------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total += emp[i].salary[j];
        printf("%-5d %-15s %-10.0f %-10.0f %-10.0f %-10.0f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], total);
    }
 
    return 0;
}
