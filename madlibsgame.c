#include <stdio.h>
int main ()
{
    char colour [20];
    char pluralnoun [20];
    char celebrityF [20];
    char celebrityL [20];
    printf("Enter the colour :");
    scanf("%s", colour);
    printf("Enter the plural noun :");
    scanf("%s", pluralnoun);
    printf("Enter the celebrity name :");
    scanf("%s%s", celebrityF, celebrityL);

    printf("Roses are %s\n", colour);
    printf("%s is blue\n", pluralnoun);
    printf("I love %s%s\n", celebrityF,celebrityL);
    return 0;
}