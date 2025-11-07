#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter size of arrays: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int *a = malloc(n * sizeof(int));
    int *b = malloc(n * sizeof(int));
    int *c = malloc(n * sizeof(int));
    if (!a || !b || !c) { printf("Memory allocation failed\n"); return 0; }

    printf("Enter %d elements for first array:\n", n);
    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);

    printf("Enter %d elements for second array:\n", n);
    for (int i = 0; i < n; ++i) scanf("%d", &b[i]);

    for (int i = 0; i < n; ++i) c[i] = a[i] + b[i];

    printf("Result (sum of corresponding elements):\n");
    for (int i = 0; i < n; ++i) printf("%d ", c[i]);
    printf("\n");

    free(a); free(b); free(c);
    return 0;
}