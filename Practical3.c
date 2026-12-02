#include<stdio.h>
int main()
{
    char name[50];
    int age;
    float m1,m2,m3,total,average;
    printf("Enter name : ");
    scanf("%s",name);

    printf("Enter age : \n");
    scanf("%d",&age);

    printf("Enter marks in three subjects : \n");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total/3;
printf("Name : %s\n",name);
    printf("Age : %d\n",age);
    printf("Marks : %.2f %.2f %.2f\n", m1, m2, m3);
    printf("Total Marks in three subjects: %.2f\n",total);
    printf("Average Marks of three subjects : %.2f\n",average);
    return 0;

}

