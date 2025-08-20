#include <stdio.h>
int main()
{
    float quantity, value, discount, tax, total, bill;
    printf("Number of quantity sold:");
    scanf("%f", &quantity);
    printf("Value of 1 quantity : ");
    scanf("%f", &value);
    printf("Discount on 1 quantity :");
    scanf("%f", &discount);
    printf("Enter the tax liable on 1 quantity : ");
    scanf("%f", &tax);
    discount = discount/100;
    tax = tax/100;
    total = quantity*(value-(discount*value));
    bill = total+(total*tax);
    printf("Bill amount is %.2f", bill);
    return 0;
}