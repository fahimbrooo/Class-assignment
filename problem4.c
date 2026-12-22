/* Question: Write a C program to calculate the area of a circle. */

#include <stdio.h>

int main() {
    // 1. Variable declare kora
    float radius, area;

    // 2. User theke circle-er radius input neya
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // 3. Circle-er area ber korar formula (Area = pi * r * r)
    area = 3.1416 * radius * radius;

    // 4. Output dekhano
    printf("Area of the circle = %.2f\n", area);

    return 0;
}
