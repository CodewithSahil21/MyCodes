#include <stdio.h>
int main()
{
    float num1;
    float num2;
    printf("Enter the first number :  ");
    scanf("%lf", &num1);
    printf("Enter the second number : ");
    scanf("%lf", &num2);

    printf("Answer : %f", num1+num2);
    return 0;
}