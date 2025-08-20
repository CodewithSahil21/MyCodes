#include <stdio.h>
int main ()
{
    float x,y;
    char a;
    printf("enter the value 1:");
    scanf("%f",&x);
    printf("enter the value 2:");
    scanf("%f",&y);
    printf("Enter one operation you want:");
    scanf(" %c",&a);
    switch (a){
    case '+':
    printf("The sum of your values are %f",x+y);
    break;
    case '-':
    printf("The differnence of your values are %f",x-y);
    break;
    case '*':
    printf("The multiplication of your values are %f",x*y);
    break;
    case '/':
    printf("The division of your values are %f",x/y);
    break;
    }
return 0;
}
