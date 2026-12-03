#include <stdio.h>
#include <math.h>

int main(){

    char ch;

    scanf("%c", &ch);

    if((int)ch>=65 && (int)ch<=90){
        printf("The Character is Uppercase");

    }

    else if((int)ch>=97 && (int)ch<=122){
        printf("The Character is Lowercase");

    }

    else{
        printf("Special Character");
        
    }
}