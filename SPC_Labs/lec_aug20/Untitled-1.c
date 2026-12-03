#include <stdio.h>   
int main(){
    int a ;
    printf("enter your marks");
    scanf("%d", &a);
    if(a>=33){
        printf("Pass");
    }
    else{
        printf("Fail");
    }
    return 0;
}