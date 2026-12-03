#include <stdio.h>
int main(){
    int days;
    scanf("%d", &days);

    int weeks = 0;
    int remdays = 0;

    weeks = days/7;
    remdays = days%7;

    printf("%d\n", weeks);
    printf("%d", remdays);

    return 0;
 
}