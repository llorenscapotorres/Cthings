#include <stdio.h>

#define N 3

int main(void) {
    int a[N];

    for (int i = 0; i < N; i++) {
        scanf("%d", &a[i]);
    }

    printf("Last element of array a: %d\n", a[N - 1]);

    return 0;
}