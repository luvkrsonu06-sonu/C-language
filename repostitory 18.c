#include <stdio.h>
#include <math.h>

int isArmstrong(int n) {
    int original = n, sum = 0;
    int temp = n;
    int digits = 0;
    while (temp) { digits++; temp /= 10; }
    temp = n;
    while (temp) {
        int d = temp % 10;
        sum += (int)pow(d, digits);
        temp /= 10;
    }
    return sum == original;
}

int main() {
    printf("Armstrong numbers from 1 to 100:\n");
    for (int i = 1; i <= 100; ++i) {
        if (isArmstrong(i)) printf("%d\n", i);
    }
    return 0;
}