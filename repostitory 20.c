#include <stdio.h>

long long sumArray(int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; ++i) sum += arr[i];
    return sum;
}

int main() {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int arr[n];
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; ++i) scanf("%d", &arr[i]);
    printf("Sum = %lld\n", sumArray(arr, n));
    return 0;
}