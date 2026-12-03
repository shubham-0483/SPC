#include <stdio.h>
int main() {
    int a, b;

    char op;

    printf("Enter Your Two Numbers ->\n");
    scanf("%d %d", &a, &b);


    printf("Enter Your Operation ->\n");
    
    scanf("\n%c", &op);


    switch(op){
        case '+': printf("%d", a+b);
        break;

        case '-': printf("%d", a-b);
        break;

        case '*': printf("%d", a*b);
        break;

        case '/': printf("%d", a/b);
        break;

        case '%': printf("%d", a%b);
        break;
        
        default: printf("Enter an operator like +,-,*,/");



    }
return 0;
    
}