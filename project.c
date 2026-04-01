#include <stdio.h>
int main() 
{
    float p1, p2, p3, subtotal, gst, total;
    printf("Enter price of product 1: ");
    scanf("%f", &p1);
    printf("Enter price of product 2: ");
    scanf("%f", &p2);
    printf("Enter price of product 3: ");
    scanf("%f", &p3);
    subtotal = p1 + p2 + p3;
    gst = subtotal * 0.18; // 18% GST
    total = subtotal + gst;
    printf("--- Bill Summary ---");
    printf("Subtotal: %.2f", subtotal);
    printf("GST (18%%): %.2f", gst);
    printf("Payable Amount: %.2f", total);
    printf("--- Variable Sizes ---");
    printf("Size of float variable: ", sizeof(p1));
    printf("Size of total bill: ", sizeof(total));
return 0;
}