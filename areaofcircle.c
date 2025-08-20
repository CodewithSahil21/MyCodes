#include <stdio.h>

int main()
{
    float radius;
    float pi;
    pi=3.14;
    printf("Enter the radius : ");
    scanf("%f",&radius);
    
    float area = pi* radius* radius;
    printf("Answer : %f",area);
    return 0;
}