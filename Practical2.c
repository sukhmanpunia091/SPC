#include<stdio.h>
#define pi 3.14159
#define radius 3.0 // defining macros for pi and radius
int main()
{
    float area,circumference;
    area = pi * radius * radius;
    circumference = 2* pi * radius;
    printf("Radius = %.2f\n",radius);
    printf("area = %.2f\n",area);
    area = pi * radius * radius;
    circumference = 2* pi * radius;
    printf("Radius = %.2f\n",radius);
    printf("area = %.2f\n",area);
    printf("Circumference = %.2f\n",circumference);
    return 0;
}

