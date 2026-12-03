#include <stdio.h>
int main(){

    int a,b;
    int temp;

    scanf("%d", &a); // a = 10
    scanf("%d", &b); // b = 20

 temp = a;
 a =b;

 b = temp;

 printf("%d\n", a);
 printf("%d\n", b);


 return 0;
 

}