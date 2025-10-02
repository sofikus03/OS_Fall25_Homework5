#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *arr;
    double sum = 0, avg;

    printf("enter the number of elements: ");
    scanf("%d", &n);

    // calloc (initialized to 0)
    arr = (int *) calloc(n, sizeof(int));
    if (arr == NULL) {
        printf("memory allocation failed!\n");
        return 1;
    }

    // print initial values (all 0s)
    printf("array after calloc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("updated array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // calculate average
    avg = sum / n;
    printf("average of the array: %.2f\n", avg);

    // free
    free(arr);

    return 0;
}

