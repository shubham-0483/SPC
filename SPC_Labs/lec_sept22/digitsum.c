// Write a C program to calculate Sum of Digits till Sum is in 1 digit.

#include <stdio.h>
int main(){
    int num;
    scanf("%d", &num);
    while(num> 9){
        int sum = 0;
            while(num > 0){
                int rem = num%10;
            sum = sum + rem;
            num = num/10;
        }

        num = sum;
    }

    printf("%d", num);

    return 0;


}
