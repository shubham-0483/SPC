//Printing 5 x 5 star pattern
//Problem: Write a C program to print a square of stars of size 5.

// Expected Output:
// * * * * *
// * * * * *
// * * * * *
// * * * * *
// * * * * *

#include <stdio.h>
int main(){
    for(int i = 0; i<=5; i++){
        for(int j = 0; j<=5; j++){
            printf("* ");
        }
        printf("\n");

    }

    return 0;
    
}