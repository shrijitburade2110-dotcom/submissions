#include <stdio.h>
int main(void) {
    int n, i, pos_sum = 0, neg_sum = 0;
    scanf("%d", &n);
    int arr[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0)
            pos_sum += arr[i];
        else if (arr[i] < 0)
            neg_sum += arr[i];
    }

    printf("%d\n", pos_sum);
    printf("%d\n", neg_sum);
    return 0;
}
