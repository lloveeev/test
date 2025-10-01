#include <stdio.h>
#include <string.h>
#include "max.h"
#include "min.h"
#include "diff.h"
#include "sum.h"

void menu() {
    int choice;
    int arr[100];
    int size = 0;

    printf("что сделать\n");
    scanf("%d", &choice);

    printf("Введите массив:\n");
    getchar();

    char line[1000];
    fgets(line, sizeof(line), stdin);

    char *input = strtok(line, " \t\n");
    while (input != NULL) {
        sscanf(input, "%d", &arr[size]);
        size++;
        input = strtok(NULL, " \t\n");
    }

    if (size == 0) {
        printf("Данные некорректны\n");
        return;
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
}

int main() {
    menu();
    return 0;
}
