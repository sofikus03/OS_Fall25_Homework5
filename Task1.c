#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, sum = 0;
    int *arr;

    // ask user for number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // allocate memory dynamically
    arr = (int *) malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d integers (separated by spaces or newlines): ", n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Sum of the array: %d\n", sum);

    // free allocated memory
    free(arr);

    return 0;
}

