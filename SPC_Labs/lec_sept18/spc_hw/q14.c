/*  Question
Write a C program that takes the number of units consumed and calculates the bill
assuming:
Charge per unit = ₹6
Fixed charge = ₹100
*/


#include <stdio.h>
int main(){
    int units;
    scanf("%d", &units);

    int unitcharge = 6;
    int fixcharge = 100;
    int price = (units*unitcharge) + fixcharge;
    printf("%d", price);

    return 0;

}