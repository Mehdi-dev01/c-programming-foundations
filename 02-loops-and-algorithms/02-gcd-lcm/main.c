#include <stdio.h>

int main() {
    int a, b, x, y, r;

    printf("Input: ");

    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    if (a <= 0 || b <= 0) {
        printf("Both numbers must be positive.\n");
        return 1;
    }

    x = a;
    y = b;

    while (y != 0) {
        r = x % y;
        x = y;
        y = r;
    }

    int gcd = x;
    long long lcm = (long long)(a / gcd) * b;

    printf("GCD: %d\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}
