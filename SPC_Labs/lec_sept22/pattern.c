#include <stdio.h>
int main(){
    
    char ch = '*';

    for(int i = 0; i<=5; i++){
        for(int j = 5; j>=i; j--){
            printf(" ");  
        }

        for(int c = 0; c<=i; c++){
             printf("%c", ch);
        }

        printf("\n");



    }
    
    return 0;
}