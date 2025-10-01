#include <stdio.h>
#include <string.h>
#include "max.h"
#include "min.h"
#include "diff.h"
#include "sum.h"

int main() {
    int choice;
    if (scanf("%d", &choice) != 1) {
        printf("Данные некорректны\n");
        return 1;
    }

    int arr[100];
    int size = 0;

    while (scanf("%d", &arr[size]) == 1) {
        size++;
    }

    if (size == 0) {
        printf("Данные некорректны\n");
        return 1;
    }

    switch (choice) {
        case 0:
            printf("%d\n", max(arr, size));
            break;
        case 1:
            printf("%d\n", min(arr, size));
            break;
        case 2:
            printf("%d\n", diff(arr, size));
            break;
        case 3:
            printf("%d\n", sum(arr, size));
            break;
        default:
            printf("Данные некорректны\n");
            break;
    }

    return 0;
}

