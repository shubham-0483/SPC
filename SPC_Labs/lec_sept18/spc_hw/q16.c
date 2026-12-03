/*
Write a C program that takes two integers and calculates their quotient and remainder.
*/


#include <stdio.h>
int main(){
int num1, num2;
scanf("%d %d", &num1, &num2);

int quotient = num1/num2;
int remainder = num1%num2;

printf("%d\n", quotient);
printf("%d", remainder);

return 0;


}
