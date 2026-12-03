#include <stdio.h>
int main(){

    int a;
    printf("Enter your Number -> ");
    scanf("%d", &a);

    for(int i =0; i<=a; i++){
        if(i%2 == 0){
            printf("%d\n", i);
        }
    }

}