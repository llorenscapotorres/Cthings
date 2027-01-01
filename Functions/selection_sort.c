#include <stdio.h>

#define LEN 3

void selection_sort(int arr[], int len);
int find_index_greater(int arr[], int len);
void mov_idx_at_end(int arr[], int len, int idx);

int main(void) {
    int arr[LEN];

    printf("Enter %d to be sorted: ", LEN);
    for (int i = 0; i < LEN; i++) {
        scanf("%d", &arr[i]);
    }

    selection_sort(arr, LEN);

    printf("Sorted array: ");
    for (int i = 0; i < LEN; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

void selection_sort(int arr[], int len) {
    // exit recursion
    if (len == 1) return;
    // find index where greater element is at
    int idxGreater = find_index_greater(arr, len);
    // change positions
    mov_idx_at_end(arr, len, idxGreater);
    // recursive call
    selection_sort(arr, len - 1);
}

int find_index_greater(int arr[], int len) {
    int idxGreater = 0;
    for (int i = 1; i < len; i++) {
        if (arr[i] > arr[idxGreater]) {
            idxGreater = i;
        }
    }
    return idxGreater;
}

void mov_idx_at_end(int arr[], int len, int idx) {
    int greater = arr[idx];
    arr[idx] = arr[len - 1];
    arr[len - 1] = greater;
}