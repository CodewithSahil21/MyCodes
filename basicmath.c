#include <stdio.h>
int main ()
{
    float a, b;
    printf("Enter the first value : ");
    scanf("%f", &a);
    printf("Enter the second value :");
    scanf("%f", &b);
    printf("Sum of two numbers :%f\n", a+b);
    printf("Difference of two number :%f\n", a-b);
    printf("Multiplication of two number : %f\n", a*b);
    printf("Division of two number : %f", a/b);
    return 0;
}

