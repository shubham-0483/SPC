#include <stdio.h>
int main() {
    float height, weight, bmi;
    printf("enter your Weight in kg ");
    scanf("%f", &weight);
    
    printf("Enter your height in meters ");
    scanf("%f", &height);

    bmi = weight/(height*height);
    printf("Your BMI is %.2f\n", bmi);
     


    return 0;

}