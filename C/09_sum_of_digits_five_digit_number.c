#include <stdio.h>
int main(void) {
    int n, a, b, c, d, e;
    scanf("%d", &n);

    if (n >= 10000 && n <= 99999) {
        a = n / 10000;
        b = (n / 1000) % 10;
        c = (n / 100) % 10;
        d = (n / 10) % 10;
        e = n % 10;
        printf("%d", a + b + c + d + e);
    } else {
        printf("Invalid input");
    }
    return 0;
}
