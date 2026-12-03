#include <stdio.h>
int main(){

int x = 10;

int *p;
p = &x;
printf("Value of x: %d\n", x);
printf("Address of x: %p\n", &x);
printf("Value at  p that contains address of x: %d\n", p);
printf("value of x that is stored in p: %d\n", *p);
return 0;



}