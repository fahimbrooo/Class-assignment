/* Question: Write a C program to calculate the area of a triangle. */

#include <stdio.h>

int main() {
    // 1. Variable declare kora
    float base, height, area;

    // 2. User theke triangle-er base ebong height input neya
    printf("Enter the base of the triangle: ");
    scanf("%f", &base);

    printf("Enter the height of the triangle: ");
    scanf("%f", &height);

    // 3. Triangle-er area ber korar formula (Area = 0.5 * base * height)
    area = 0.5 * base * height;

    // 4. Output dekhano
    printf("Area of the triangle = %.2f\n", area);

    return 0;
}
