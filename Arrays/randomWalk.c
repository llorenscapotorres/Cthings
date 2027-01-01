#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define SPACE_DIM 10
#define ALPHABET_SIZE 26

void generate_random_walk(char space[][SPACE_DIM]);
void print_array(char space[][SPACE_DIM]);

int main(void) {
    srand((unsigned) time(NULL));

    char spaceMatrix[SPACE_DIM][SPACE_DIM];

    generate_random_walk(spaceMatrix);
    print_array(spaceMatrix);

    return 0;
}

void generate_random_walk(char space[][SPACE_DIM]) {
    char alphabet[ALPHABET_SIZE];

    for (char letter = 'A'; letter <= 'Z'; letter++) {
        alphabet[letter - 'A'] = letter;
    }

    for (int i = 0; i < SPACE_DIM; i++) {
        for (int j = 0; j < SPACE_DIM; j++) {
            space[i][j] = '.';
        }
    }

    int ax = rand() % SPACE_DIM;
    int ay = rand() % SPACE_DIM;
    space[ax][ay] = alphabet[0];

    /*
    0 -> up
    1 -> down
    2 -> right
    3 -> left
    */
    bool up = false;
    bool down = false;
    bool right = false;
    bool left = false;
    for (int i = 1; i < ALPHABET_SIZE; i++) {

        if (up == true && down == true && right == true && left == true) {
            break;
        }

        int dir = rand() % 4;

        if (dir == 0) {
            up = true;
            if (space[ax][ay + 1] == '.' && (ay + 1) != SPACE_DIM) {
                ay++;
            } else {
                i--;
                continue;
            }
        } else if (dir == 1) {
            down = true;
            if (space[ax][ay - 1] == '.' && (ay - 1) >= 0) {
                ay--;
            } else {
                i--;
                continue;
            }
        } else if (dir == 2) {
            right = true;
            if (space[ax + 1][ay] == '.' && (ax + 1) != SPACE_DIM) {
                ax++;
            } else {
                i--;
                continue;
            }
        } else if (dir == 3) {
            left = true;
            if (space[ax - 1][ay] == '.' && (ax - 1) >= 0) {
                ax--;
            } else {
                i--;
                continue;
            }
        }
        
        up = false;
        down = false;
        right = false;
        left = false;

        space[ax][ay] = alphabet[i];
    }
}

void print_array(char space[][SPACE_DIM]) {
    for (int i = 0; i < SPACE_DIM; i++) {
        for (int j = 0; j < SPACE_DIM; j++) {
            putchar(space[i][j]);
        }
        printf("\n");
    }
}