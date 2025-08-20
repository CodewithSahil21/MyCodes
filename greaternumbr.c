#include <stdio.h>
int main()
{
    int x, y;
    printf("Enter the value of x :");
    scanf("%d", &x);
    printf("Enter the vlaue of y :");
    scanf("%d", &y);
    if (x > y)
    {
        printf("X is greater than Y");
    } 
     else if (x == y)
    {
        printf("X is equal to Y");
    }
    else 
    {
        printf("X is smaller than Y");
    }
    return 0;
}