#include <stdio.h>
#include <math.h>
int main()
{
    int x1, x2, y1, y2;
    printf("Enter the point x1 : ");
    scanf("%d", &x1);
    printf("Enter the point y1 :");
    scanf("%d", &y1);
    printf("Enter the point x2 :");
    scanf("%d", &x2);
    printf("Enter the point y2 :");
    scanf("%d", &y2);
    float xdif, ydif, d;
    xdif = x1 - x2;
    ydif = y1 - y2;
    xdif = pow(xdif, 2);
    ydif = pow(ydif, 2);
    d = sqrt(xdif + ydif);

    printf("distance between is : %f", d);
    return 0;
}
