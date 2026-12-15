
#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Allocate memory dynamically
    int *arr = malloc(n * sizeof(int));

    // Check memory allocation
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Get array elements
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display elements
    printf("\nArray elements:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    // Free allocated memory
    free(arr);

    arr = NULL;

    printf("\nMemory successfully freed.\n");

    return 0;
}
