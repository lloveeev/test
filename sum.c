#include "functions.h"

int sum(const int arr[], int size) {
    int min_index = 0;
    int min = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
            min_index = i;
        }
    }

    int sum = 0;
    for (int i = 0; i < min_index; i++) {
        sum += arr[i];
    }

    return sum;
}