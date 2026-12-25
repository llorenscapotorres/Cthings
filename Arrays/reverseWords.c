#include <stdio.h>

#define BUFFER_SIZE 1024

int main(void) {
    char sentence[BUFFER_SIZE];
    char stopper;
    
    printf("Enter a sentence: ");
    int len  = 0;
    char ch = getchar();
    while (ch != '\n' && ch != '!' && ch != '?' && ch != EOF) {
        if (len == BUFFER_SIZE) {
            break;
        }
        sentence[len] = ch;
        len++;
        ch = getchar();
    }
    stopper = ch;

    printf("Reversal of sentence: ");
    int lastidx = len;
    for (int i = len - 1; i >= 0; i--) {
        if (sentence[i] == ' ' || i == 0) {
            int start = (i == 0) ? 0 : i + 1;
            for (int j = start; j < lastidx; j++) {
                putchar(sentence[j]);
            }
            printf(" ");
            lastidx = i;
        }
    }
    putchar(stopper);

    return 0;
}