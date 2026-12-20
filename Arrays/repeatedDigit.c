/* Checks numbers for repeated digits */

#include <stdbool.h>
#include <stdio.h>

#define NUM_DIGITS 10

int main(void) {
    int digit;
    long number;

    printf("Enter a number: ");
    scanf("%ld", &number);

    while (number > 0) {
        int countDigit[NUM_DIGITS] = {0};

        while (number > 0) {
            digit = number % 10;
            countDigit[digit] += 1;
            number /= 10;
        }

        printf("Digit:\t\t 0  1  2  3  4  5  6  7  8  9\n");
        printf("Occurrences:\t");
        for (int idx = 0; idx < NUM_DIGITS; idx++) {
            printf("%2d ", countDigit[idx]);
        }
        printf("\nEnter a number: ");
        scanf("%ld", &number);

    }

    return 0;
}