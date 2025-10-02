#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, highest, lowest;
    int *grades;

    printf("enter the number of students: ");
    scanf("%d", &n);

    grades = (int *) malloc(n * sizeof(int));
    if (grades == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("enter the grades: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &grades[i]);
    }

    // find highest and lowest
    highest = lowest = grades[0];  // initialize with first grade
    for (i = 1; i < n; i++) {
        if (grades[i] > highest) {
            highest = grades[i];
        }
        if (grades[i] < lowest) {
            lowest = grades[i];
        }
    }

    // results
    printf("highest grade: %d\n", highest);
    printf("lowest grade: %d\n", lowest);

    free(grades);

    return 0;
}

