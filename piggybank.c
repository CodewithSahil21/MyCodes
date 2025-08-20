#include <stdio.h>
int main ()
{
    int ten, five, two, one, total;
    printf("Number of rs10 coin :");
    scanf("%d",&ten);
    printf("Number of rs5 coin :");
    scanf("%d",&five);
    printf("Number of rs2 coin :");
    scanf("%d",&two);
    printf("Number of rs1 coin :");
    scanf("%d",&one);
    total = ten*10+five*5+two*2+one*1;
    printf("Total rs you have in piggy :%d", total);
    return 0;

}