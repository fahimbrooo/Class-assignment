/* Question: Write a program in C that takes minutes as input, and display the total number of hours and minutes. */

#include <stdio.h>

int main() {
    // 1. Variable declare kora
    int total_minutes, hours, minutes;

    // 2. User theke total minutes input neya
    printf("Enter total minutes: ");
    scanf("%d", &total_minutes);

    // 3. Minutes theke hours ebong baki minutes ber korar formula
    hours = total_minutes / 60;
    minutes = total_minutes % 60;

    // 4. Output dekhano
    printf("%d Hours, %d Minutes\n", hours, minutes);

    return 0;
}
