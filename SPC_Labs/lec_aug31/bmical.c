#include <stdio.h>
int main() {
    float height, weight, bmi;
    printf("enter your Weight in kg ");
    scanf("%f", &weight);
    
    printf("Enter your height in meters ");
    scanf("%f", &height);

    bmi = weight/(height*height);
    printf("Your BMI is %.2f\n", bmi);

    if (bmi<= 18.50){
        printf("You are 'Underweight' !");
    }
    else if(bmi<=24.90){
        printf("You are 'Healthy' !");

    }

    else if(bmi<=29.99){
        printf("You are 'OverWeight' !");
        
    }

    else{
        printf("You are 'Obease' !");
    }
    
     


    return 0;

}