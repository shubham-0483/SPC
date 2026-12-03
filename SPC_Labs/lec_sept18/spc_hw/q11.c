#include <stdio.h>
int main(){
    int sec;
    scanf("%d", &sec);

    int hour = 0;
    int min = 0;
    int a = 0;

    int remsec = 0;

    hour = sec/3600;
    a = sec%3600;
    min = a/60;
    remsec = a%60;


    printf("%d\n", hour);
    printf("%d\n", min);
    printf("%d", remsec);



    return 0;


}