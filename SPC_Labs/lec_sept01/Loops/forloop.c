// Calculate the sum of n numbers 

#include <stdio.h>
int main(){
    int a;
    int sum =0;
    printf("Enter Your Number -> ");
    scanf("%d", &a);

    for(int i=0; i<=a; i++){
     sum+=i;
    }

    printf("Sum is %d", sum);

}