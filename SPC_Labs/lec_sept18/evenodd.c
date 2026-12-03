#include <stdio.h>

int main(){
    int num = 7;

    (num%2 == 0)?printf("Even\n"):printf("odd\n");
    (num>0)?printf("Positive"):
    (num<0)?printf("Negative"):
    printf("Zero");

    return 0;


}