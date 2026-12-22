/* Question: Write a C program to convert temperature from Celsius to Fahrenheit. */

#include <stdio.h>

int main() {
    // 1. Variable declare kora
    float celsius, fahrenheit;

    // 2. User theke Celsius temperature input neya
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    // 3. Celsius theke Fahrenheit e convert korar formula
    fahrenheit = (celsius * 9 / 5) + 32;

    // 4. Output dekhano
    printf("Temperature in Fahrenheit = %.2f\n", fahrenheit);

    return 0;
}
