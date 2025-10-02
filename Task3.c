#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int i;

    // allocate memory for 10 integers
    arr = (int *) malloc(10 * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // input 10 integers
    printf("enter 10 integers: ");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    // resize array to hold only 5 integers
    arr = (int *) realloc(arr, 5 * sizeof(int));
    if (arr == NULL) {
        printf("memory reallocation failed!\n");
        return 1;
    }

    // first 5 values
    printf("array after resizing: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // free
    free(arr);

    return 0;
}

