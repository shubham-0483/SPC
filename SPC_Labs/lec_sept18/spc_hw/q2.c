#include <stdio.h>
int main(){
    int a,b,c,d,e;
    float avg;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    avg = (float)((a + b + c + d + e)/5);

    printf("%.2f", avg);


    return 0;



}