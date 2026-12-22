/*
It prompts five quiz grades for each of five students, then computes the total score, and
average score for each student, and the average score, high score, and low score for each quiz.
*/

#include <stdio.h>

#define N_STUDENTS 5
#define N_QUIZES 5

void print_arr(int arr[], int len) {
    printf("[");
    for (int i = 0; i < len - 1; i++) {
        printf("%d, ", arr[i]);
    }
    printf("%d]\n", arr[len - 1]);
}

void print_farr(float arr[], int len) {
    printf("[");
    for (int i = 0; i < len - 1; i++) {
        printf("%.2f, ", arr[i]);
    }
    printf("%.2f]\n", arr[len - 1]);
}

int main(void) {
    int grade;
    int matrixGrades[N_STUDENTS][N_QUIZES];

    for (int row = 0; row < N_STUDENTS; row++) {
        printf("Enter row %d: ", row + 1);
        for (int col = 0; col < N_QUIZES; col++) {
            scanf("%d", &matrixGrades[row][col]);
        }
    }

    int sumRows[N_STUDENTS] = {0}, sumCols[N_QUIZES] = {0}, highScore[N_QUIZES], lowScore[N_QUIZES];

    for (int i = 0; i < N_QUIZES; i++) {
        highScore[i] = matrixGrades[0][i];
        lowScore[i] = matrixGrades[0][i];
    }

    for (int row = 0; row < N_STUDENTS; row++) {
        for (int col = 0; col < N_QUIZES; col++) {
            sumRows[row] += matrixGrades[row][col];
            sumCols[col] += matrixGrades[row][col];
            grade = matrixGrades[row][col];
            if (grade > highScore[col]) {
                highScore[col] = grade;
            }
            if (grade < lowScore[col]) {
                lowScore[col] = grade;
            }
        }
    }

    float avgSt[N_STUDENTS], avgQz[N_QUIZES];

    for (int idx = 0; idx < N_STUDENTS; idx++) {
        avgSt[idx] = sumRows[idx] / (N_QUIZES * 1.0);
    }

    for (int idx = 0; idx < N_QUIZES; idx++) {
        avgQz[idx] = sumCols[idx] / (N_STUDENTS * 1.0);
    }

    printf("Total score for each student: ");
    print_arr(sumRows, N_STUDENTS);

    printf("Average score for each student: ");
    print_farr(avgSt, N_STUDENTS);

    printf("Average score for each quiz: ");
    print_farr(avgQz, N_QUIZES);

    printf("High score for each quiz: ");
    print_arr(highScore, N_QUIZES);

    printf("Low score for each quiz: ");
    print_arr(lowScore, N_QUIZES);

    return 0;
}