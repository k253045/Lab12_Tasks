#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter array size ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) return 1;

    printf("Enter %d elements \n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    int newSize = 2 * n;
    arr = (int *)realloc(arr, newSize * sizeof(int));
    if (arr == NULL) return 1;

    printf("Enter %d new elements:\n", n);
    for (int i = n; i < newSize; i++) {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Updated array elements \n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}


