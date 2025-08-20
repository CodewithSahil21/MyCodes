#include <stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter the value of 1st angle:");
    scanf("%d",&a);
    printf("Enter the value of 2nd angle:");
    scanf("%d",&b);
    printf("Enter the value of 3rd angle:");
    scanf("%d",&c);
    d=a+b+c;
    if (d==180)
    {
        printf("The triangle is valid");
    }
    else
    {
    printf("The triangle is not valid");
    }
    return 0;
}