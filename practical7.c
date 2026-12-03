//Find the Intersection of Two Ranges of Numbers
#include <stdio.h>

int main() {
    int a, b, c, d;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    int start = (a > c) ? a : c;
    int end = (b < d) ? b : d;

    if (start > end) {
        printf("No intersection");
    }
    else {
        for (int i = start; i <= end; i++) {
            printf("%d ", i);
        }
    }

    return 0;
}
