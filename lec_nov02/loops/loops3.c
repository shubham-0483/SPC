// 3. Print an inverted right-angled triangle
// Expected Output:
// * * * * *
// * * * *
// * * *
// * *
// *



#include <stdio.h>
int main(){
    for(int i = 0; i<=5; i++){
        for(int j = 5; j>=i; j--){
            printf("* ");

        }
        printf("\n");
    }
} 