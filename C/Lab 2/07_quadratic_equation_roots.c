#include <stdio.h>
#include <math.h>
int main(void) {
    float a, b, c;
    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    float d = b * b - 4 * a * c;
    float real = -b / (2 * a);

    if (d > 0) {
        float root = sqrtf(d);
        float r1 = (-b + root) / (2 * a);
        float r2 = (-b - root) / (2 * a);
        printf("root1 = %.2f and root2 = %.2f\n", r1, r2);
    } else if (d == 0) {
        printf("root1 = root2 = %.2f\n", real);
    } else {
        float imag = sqrtf(-d) / (2 * a);
        printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n",
               real, imag, real, imag);
    }
    return 0;
}
