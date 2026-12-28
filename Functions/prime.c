#include <stdbool.h>
#include <stdio.h>

bool is_prime(int num) {
    int divisor;

    if (num <= 1) {
        return false;
    }

    for (divisor = 2; divisor * divisor <= num; divisor++) {
        if (num % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main(void) {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (is_prime(num)) {
        printf("Prime\n");
    } else {
        printf("Not prime\n");
    }

    return 0;
}