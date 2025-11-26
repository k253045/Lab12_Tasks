#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    printf("Enter number of strings ");
    scanf("%d", &n);
    getchar();

    char **arr = malloc(n * sizeof(char *));
    char temp[1000];

    for (int i = 0; i < n; i++) {
        printf("Enter string %d ", i + 1);
        fgets(temp, sizeof(temp), stdin);
        temp[strcspn(temp, "\n")] = '\0';
        arr[i] = malloc(strlen(temp) + 1);
        strcpy(arr[i], temp);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(arr[i], arr[j]) > 0) {
                char *swap = arr[i];
                arr[i] = arr[j];
                arr[j] = swap;
            }
        }
    }

    printf("Sorted strings \n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", arr[i]);
        free(arr[i]);
    }

    free(arr);
    return 0;
}


