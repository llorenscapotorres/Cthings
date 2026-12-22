/* Reads a message entered by the user and translates it into BIFF-speak */

/*
Upper-case letter
Ten exclamation marks at the end
And:
A -> 4
B -> 8
E -> 3
I -> 1
O -> 0
S -> 5
*/

#include <stdio.h>

#define MAX_LEN_MSG 30

int main(void) {
    int idx = 0;
    char ch, msg[MAX_LEN_MSG];
    
    // Read message
    printf("Enter message: ");
    while ((ch = getchar()) != '\n') {
        // Make uppercase
        if (ch >= 'a' && ch <= 'z') {
            ch -= 32; 
        }
        // Make translation
        switch (ch) {
            case 'A':
                ch = '4';
                break;
            case 'B':
                ch = '8';
                break;
            case 'E':
                ch = '3';
                break;
            case 'I':
                ch = '1';
                break;
            case 'O':
                ch = '0';
                break;
            case 'S':
                ch = '5';
                break;
            default:
                break;
        }
        msg[idx] = ch;
        idx++;
        if (idx >= 30) {
            printf("Limit of characters %d reached.\n", MAX_LEN_MSG);
            break;
        }
    }
    msg[idx + 1] = '\n';

    // Transalate message
    printf("In B1FF-speak: ");
    int jdx = 0;
    while (msg[jdx] != '\n') {
        putchar(msg[jdx]);
        jdx++;
    }
    printf("!!!!!!!!!!\n");

    return 0;
}