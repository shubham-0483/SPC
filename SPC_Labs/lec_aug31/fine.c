#include <stdio.h> 
int main() {
    int dayLate, fine;
    printf("How many days You were late --> ");
    scanf("%d", &dayLate);
    
    if(dayLate == 0){
        fine = 0;
    }
    else if (dayLate<=5){
        fine = dayLate*2;

    }
    else {
        fine = dayLate*5;
    }



    printf("Your Fine is -> %d\n", fine);




    return 0;
    
    

}