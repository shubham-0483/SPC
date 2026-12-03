//Write a code to make a star Pattern

#include <stdio.h>
int main(){
    int num;
    scanf("%d", &num);
    char ch = '*';
    int i = 0;
    while(i<=num){
        int j = num;
        while(j>=i){
            printf(" ");
            j--;
        }
        int c = 0;
        while(c <= i){
            printf("%c", ch);
            c++;
        }
        i++;
        printf("\n");
    }
    return 0;
}