#include <stdio.h>
int main(){

    int a, b, c, d, e;

    int sum;
    float grade;
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    sum = (a + b + c + d + e);

    grade = (sum)/5;
    printf("%f", grade);
     return 0;
}

