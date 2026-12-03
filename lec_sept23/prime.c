//Write a Code to find wheather number is prime or not.

#include <stdio.h>
int main(){
    int num;
    scanf("%d", &num);
    int factor = 0;

    for(int i = 1; i <= num; i++){
    if(num%i == 0){

       factor++;
    }

    }

    if(factor == 2){
        printf("Prime");
    }

    else{
        printf("NOT Prime");
    }

    return 0;

}