/*
Write a C program that takes three integers and calculates their total, average, and
product.
*/

#include <stdio.h>
int main(){
    int num1, num2, num3;
    scanf("%d %d %d", &num1, &num2, &num3);

    int total = num1 + num2 + num3;
    int average = total/3;
    int product = num1*num2*num3;

    printf("%d %d %d", total, average, product);


    return 0;
    
}