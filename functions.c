#include <stdio.h>
int main()
{
    sayhi("Sahil", 19);
    sayhi("Raghav", 17);
    sayhi("Shubham", 18);
    return 0;
}
void sayhi(char name[], int age)
{
    printf("Hello %s,You are %d\n", name, age);
}