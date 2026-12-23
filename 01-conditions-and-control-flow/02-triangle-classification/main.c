#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c, temp;
    const char *triangle;
    const char *angle;

    printf("Enter three distances: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Invalid triangle\n");
        return 0;
    }

    // Order distances so a <= b <= c
    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    if (a > b) { temp = a; a = b; b = temp; }

    // Verify validity and determine properties
    if (c < a + b) {
        if (a == b && b == c) {
            triangle = "Equilateral";
        } else if (a == b || b == c) {
            triangle = "Isosceles";
        } else {
            triangle = "Scalene";
        }

        double lhs = c * c;
        double rhs = a * a + b * b;
        double eps = 1e-9;

        if (fabs(lhs - rhs) <= eps) {
            angle = "right";
        } else if (lhs < rhs) {
            angle = "acute";
        } else {
            angle = "obtuse";
        }

        printf("%s, %s\n", triangle, angle);
    } else {
        printf("Invalid triangle\n");
    }

    return 0;
}
