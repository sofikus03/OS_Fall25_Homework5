#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 50  // max characters per string

int main() {
    char **arr;
    int i;

    // allocate memory for 3 strings
    arr = (char **) malloc(3 * sizeof(char *));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // allocate memory for each string, up to 50 chars
    for (i = 0; i < 3; i++) {
        arr[i] = (char *) malloc(MAX_LEN * sizeof(char));
        if (arr[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
    }

    // input 3 strings
    printf("enter 3 strings: ");
    for (i = 0; i < 3; i++) {
        scanf("%s", arr[i]);
    }

    printf("you entered: ");
    for (i = 0; i < 3; i++) {
        printf("%s ", arr[i]);
    }
    printf("\n");

    // resize array to hold 5 strings
    arr = (char **) realloc(arr, 5 * sizeof(char *));
    if (arr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }

    // allocate memory for the 2 new strings
    for (i = 3; i < 5; i++) {
        arr[i] = (char *) malloc(MAX_LEN * sizeof(char));
        if (arr[i] == NULL) {
            printf("Memory allocation failed!\n");
            return 1;
        }
    }

    printf("enter 2 more strings: ");
    for (i = 3; i < 5; i++) {
        scanf("%s", arr[i]);
    }

    printf("all strings: ");
    for (i = 0; i < 5; i++) {
        printf("%s ", arr[i]);
    }
    printf("\n");

    // free
    for (i = 0; i < 5; i++) {
        free(arr[i]);
    }
    free(arr);

    return 0;
}

