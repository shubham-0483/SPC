// Write a code to print n numbers (USING FUNCTION)

#include <stdio.h>

void numprint(int n){
       for(int i =1; i<=n; i++){
        // return i;
        printf("%d\n", i);
    }
}



int main(){
  int num;
scanf("%d", &num);
    numprint(num);
return 0;

}