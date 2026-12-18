#include <stdio.h>

int main() {
    int n, num, temp, rev;

    scanf("%d", &n);

    num = n + 1;

    while (1) {
        temp = num;
        rev = 0;

        while (temp > 0) {
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }

        if (rev == num) {
            printf("%d", num);
            break;
        }

        num++;
    }

    return 0;
}