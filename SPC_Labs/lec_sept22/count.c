// Write a C program to count the Even and Odd digit in a number


#include <stdio.h>
int main(){
    int num;
    scanf("%d", &num);

    int even = 0;
    int odd = 0;

    while(num>0){
        int rem = num%10;
        if(rem%2 == 0){
            even++;
        }
        else{
            odd++;
        }

        num = num/10;

    }

    printf("%d\n", even);
    printf("%d", odd);

    return 0;

}


