#include <stdio.h>

int main(){
    int a, b, c;
    float avg;


    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);

    // avg = ((float)a + (float)b +(float)c)/3;

    avg = (float)(a + b + c)/3;


    printf("%.3f", avg);



    return 0;


}