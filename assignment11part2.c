#include <stdio.h>

int main() {
    int num, last_digit;
    printf("Enter an integer: ");
    scanf("%d", &num);

    last_digit = num - (num / 10) * 10;

    // Handle negative numbers
    if (last_digit < 0)
        last_digit = -last_digit;

    printf("Last digit: %d\n", last_digit);
    return 0;
}