//How many numbers are equal to its reverse
#include <stdio.h>

int main() {
    int a, b, i, temp, rev, digit, count = 0;

    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++) {
        temp = i;
        rev = 0;

        while (temp > 0) {
            digit = temp % 10;
            rev = rev * 10 + digit;
            temp = temp / 10;
        }

        if (rev == i) {
            count++;
        }
    }

    printf("%d", count);

    return 0;
}
