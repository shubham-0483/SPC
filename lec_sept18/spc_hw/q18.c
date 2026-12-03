/*
Write a C program to calculate compound interest for an amount compounded annually.
*/

#include <stdio.h>
#include <math.h>

int main(){
    int p, t;
    float r;
    scanf("%d %f %d", &p, &r, &t);
    float amount, ci;
    amount = (float)(p*(pow((1 + r/100), t)));
    ci = (float)(amount - p);

    printf("%.2f\n", amount);
    printf("%.2f", ci);


    return 0;

}