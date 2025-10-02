#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void* my_realloc(void *p, size_t old_size, size_t new_size) {
    // if pointer is NULL
    if (p == NULL) {
        return malloc(new_size);
    }

    // if new_size is 0
    if (new_size == 0) {
        free(p);
        return NULL;
    }

    // allocate new block
    void *new_p = malloc(new_size);
    if (new_p == NULL) {
        return NULL;
    }

    // copy min(old_size, new_size) bytes to new block
    size_t copy_size = old_size < new_size ? old_size : new_size;
    // size_t copy_size;
    // if (old_size < new_size) {
    //     copy_size = old_size;
    // } else {
    //     copy_size = new_size;
    // }

    memcpy(new_p, p, copy_size);

    free(p);

    return new_p;
}

// usage 
int main() {
    int *arr;
    int i;

    arr = (int *) malloc(5 * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // fill with values
    for (i = 0; i < 5; i++) {
        arr[i] = i + 1;
    }

    printf("original array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // resize to 8 integers using my_realloc
    arr = (int *) my_realloc(arr, 5 * sizeof(int), 8 * sizeof(int));
    if (arr == NULL) {
        printf("Reallocation failed!\n");
        return 1;
    }

    // add extra values
    for (i = 5; i < 8; i++) {
        arr[i] = (i + 1);
    }

    printf("resized array: ");
    for (i = 0; i < 8; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}

