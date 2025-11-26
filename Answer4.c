#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, extra;
    printf("Enter number of days ");
    scanf("%d", &n);

    float *sales = malloc(n * sizeof(float));
    if (!sales) return 1;

    printf("Enter sales for %d days \n", n);
    for (int i = 0; i < n; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &sales[i]);
    }

    float total = 0;
    for (int i = 0; i < n; i++) total += sales[i];
    printf("Total sales %.2f\n", total);

    printf("Enter additional number of days ");
    scanf("%d", &extra);

    sales = realloc(sales, (n + extra) * sizeof(float));
    if (!sales) return 1;

    printf("Enter sales for next %d days \n", extra);
    for (int i = n; i < n + extra; i++) {
        printf("Day %d: ", i + 1);
        scanf("%f", &sales[i]);
    }

    total = 0;
    for (int i = 0; i < n + extra; i++) total += sales[i];
    printf("Updated total sales: %.2f\n", total);

    free(sales);
    return 0;
}



