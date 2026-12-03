#include <stdio.h>
#include <math.h>
int main(void) {
    int n, i;
    float sum = 0.0, mean, variance = 0.0, deviation;

    printf("Enter the number of values: ");
    scanf("%d", &n);

    float arr[n];
    printf("Enter values : ");
    for (i = 0; i < n; i++) {
        scanf("%f", &arr[i]);
        sum += arr[i];
    }

    mean = sum / n;
    for (i = 0; i < n; i++)
        variance += powf(arr[i] - mean, 2);

    variance /= n;
    deviation = sqrtf(variance);

    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Deviation = %.2f\n", deviation);
    return 0;
}
