#include <stdio.h>
#include <stdlib.h>

int main() {
    int n = 5;
    int i;

    int *arr;
    arr = (int*)calloc(n, sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("Array values using calloc (should be all zeros):\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    for (i = 0; i < n; i++) {
        arr[i] = i + 10;
    }
    printf("\nArray after modification:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }
    printf("\nArray values after malloc (uninitialized garbage values):\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);   
    }
    printf("\n");
    free(arr);

    return 0;
}
