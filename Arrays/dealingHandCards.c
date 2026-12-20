/* Deals a random hand of cards */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_SUITS 4
#define NUM_RANKS 13

int main(void) {
    bool inHand[NUM_SUITS][NUM_RANKS] = {false};
    int numCards, rank, suit;
    const char rankCode[] = {'2', '3', '4', '5', '6', '7', '8', '9',
                                't', 'j', 'q', 'k', 'a'};
    const char suitCode[] = {'c', 'd', 'h', 's'};

    // seed initializer random number generator with current time, encoded in a single number
    srand((unsigned) time(NULL));

    printf("Enter the number of cards in hand: ");
    scanf("%d", &numCards);

    printf("Your hand:");
    while (numCards > 0) {
        suit = rand() % NUM_SUITS; // picks a random suit
        rank = rand() % NUM_RANKS; // picks a random rank
        if (!inHand[suit][rank]) {
            inHand[suit][rank] = true;
            numCards--;
            printf(" %c%c", rankCode[rank], suitCode[suit]);
        }
    }
    printf("\n");
    
    return 0;
}