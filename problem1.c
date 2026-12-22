/* Question: Write a program to find the addition, subtraction, 
   multiplication, quotient and reminder of two integers. */

#include <stdio.h>

int main() {
    // 1. Shob variable shurutei declare kora hoyeche
    int a, b, sum, sub, mul;
    float div;

    // 2. User theke input neya
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // 3. Calculation kora
    sum = a + b;
    sub = a - b;
    mul = a * b;
    div = (float)a / b; // Sothik doshomik uttorer jonno (float) deya hoyeche

    // 4. Alada vabe output dekhano
    printf("Addition = %d\n", sum);
    printf("Subtraction = %d\n", sub);
    printf("Multiplication = %d\n", mul);
    printf("Division = %.2f\n", div);

    return 0;
}
