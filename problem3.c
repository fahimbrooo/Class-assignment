/* Question: Write a C program to find the square of a number. */

#include <stdio.h>

int main() {
    // 1. Variable declare kora
    int num, square;

    // 2. User theke ekta number input neya
    printf("Enter a number: ");
    scanf("%d", &num);

    // 3. Number-tir square ber korar formula
    square = num * num;

    // 4. Output dekhano
    printf("Square = %d\n", square);

    return 0;
}
