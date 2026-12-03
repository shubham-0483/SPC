#include <stdio.h>
int main(){
    int basic;
    scanf("%d", &basic);

    float hra = 0, da = 0;
    float gross = 0;

    hra = (float)(20*basic)/100;
    da = (float)(10*basic)/100;

  


    gross = (float)(hra + da + basic);

    printf("%.2f", gross);

    return 0;

}