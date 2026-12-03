/*. Question
Write a C program that takes the price of a product and quantity, then calculates the total
price including 18% GST.
Formula:
Subtotal = Price × Quantity
GST = 18% of Subtotal
Final Amount = Subtotal + GST
*/

#include <stdio.h>
int main(){
    int unitprice, quantity;
    scanf("%d %d", &unitprice, &quantity);

    int subtotal = unitprice*quantity;
    float gst = (float)(18*subtotal)/100;

    float fullamount = (float)(subtotal + gst);

    printf("%.2f", fullamount);

    return 0;

}