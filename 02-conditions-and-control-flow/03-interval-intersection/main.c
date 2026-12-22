#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c, d;
    double L, R, length;
    const char *relationship;

    printf("Enter four interval endpoints: ");

    if (scanf("%lf %lf %lf %lf", &a, &b, &c, &d) != 4 ||
        !isfinite(a) || !isfinite(b) ||
        !isfinite(c) || !isfinite(d)) {
        printf("Invalid input.\n");
        return 1;
    }

    if (a > b || c > d) {
        printf("Invalid intervals.\n");
        return 1;
    }

    // Calculate intersection boundaries
    L = (a > c) ? a : c;
    R = (b < d) ? b : d;

    // Determine the intersection
    if (L > R) {
        printf("Intersection: Empty\n");
        length = 0;
    } else if (L == R) {
        printf("Intersection: {%g}\n", L);
        length = 0;
    } else {
        printf("Intersection: [%g, %g]\n", L, R);
        length = R - L;
    }

    // Determine the relationship
    if (L > R) {
        relationship = "Disjoint";
    } else if (a == c && b == d) {
        relationship = "Identical";
    } else if (L == a && R == b) {
        relationship = "I contained in J";
    } else if (L == c && R == d) {
        relationship = "J contained in I";
    } else if (L == R) {
        relationship = "Touching";
    } else {
        relationship = "Partial overlap";
    }

    printf("Relationship: %s\n", relationship);
    printf("Length: %g\n", length);

    return 0;
}
