#include <stdio.h>

int main(){
int num;
int max = 0;
scanf("%d", &num);

while(num>0){
     int rem = num%10;
    if(rem > max){
        max = rem;
    }
    num = num/10;
}
printf("%d", max);
return 0;

}