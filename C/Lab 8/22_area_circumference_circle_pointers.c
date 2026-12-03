#include <stdio.h>

void area_peri(float *r, float *p, float *a) {
    *a = 3.14f * (*r) * (*r);
    *p = 2.0f * 3.14f * (*r);
}

int main(void) {
    float r, p, a;
    scanf("%f", &r);

    area_peri(&r, &p, &a);

    printf("%.2f\n", a);
    printf("%.2f\n", p);
    return 0;
}
