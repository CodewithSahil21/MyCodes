#include <stdio.h>
int main()
{
    float a, b, c;
    printf("Enter the temperature :");
    scanf("%f", &a);
    b = (a*9/5)+32;
    c = a+273.15;
    printf("Temperature in fahrenheit : %f\n", b);
    printf("Temperature in kelvin : %f", c);
    return 0;
}