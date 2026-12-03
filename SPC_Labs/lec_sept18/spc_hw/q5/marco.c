#include <stdio.h>

#define PI 3.14

int main(){
    int r;
    float a, c;

    scanf("%d", &r);


    a = PI * r * r;

    c = 2 * PI * r;

    printf("%.2f\n", a);
    printf("%.2f", c);


    return 0;




}