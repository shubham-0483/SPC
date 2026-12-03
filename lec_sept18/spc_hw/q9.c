#include <stdio.h>

int main(){

int a, b;

scanf("%d %d", &a, &b);

a = a^b;
b= b^a;
a = a^b;

printf("%d\n", a);

printf("%d", b);

return 0;

}