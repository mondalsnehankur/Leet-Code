
#include <stdbool.h>
#include <stdlib.h>

// Comparator for ascending order
int compare(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

bool canMakeArithmeticProgression(int* arr, int arrSize) {

    // Sort the array
    qsort(arr, arrSize, sizeof(int), compare);

    // Calculate the common difference
    int diff = arr[1] - arr[0];

    // Check remaining consecutive differences
    for (int i = 2; i < arrSize; i++) {
        if (arr[i] - arr[i - 1] != diff) {
            return false;
        }
    }

    return true;
}
