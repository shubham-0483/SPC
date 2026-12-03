// Wrirte a C program to find max digit in a number

#include <stdio.h>
int main(){

    int num = 17925;

    int rem;
    
    int max = 0;

    for(int i = 0; i<=5; i++){

        rem = num%10;

        if(max < rem){
           max = rem;
        }
        
        num = num/10; 

    }

    printf("%d", max);
    // scanf("%d", &num);   
return 0;
}
