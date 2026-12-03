#include <stdio.h>

int main(){
    int f;
    float c;

    scanf("%d", &f);

    c = (float)((f-32)*(5.0/9.0));

    printf("%f", c);



    return 0;
}