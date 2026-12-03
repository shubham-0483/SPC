#include <stdio.h>
int main(){
    int a, b, choice ;
    printf("Enter Numbers-> ");
    scanf("%d %d", &a, &b);

    printf("enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");

    scanf("%d", &choice);

    switch(choice) {
        case 1: printf("Result is = %d", (a+b));
            break;
        
    
        case 2: printf("Result is = %d", (a-b));
            break;
        {
            default: printf("enter valid choice\n");
        }
    }

}