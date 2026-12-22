#include <stdio.h>

void sumAvg(int a[], int n) {
    int i, sum = 0;
    for (i = 0; i < n; i++)
        sum += a[i];

    printf("Sum of elements of this array is %d\n", sum);
    printf("Average of elements this array is %.2f", (float)sum / n);
}

int main() {
    int a[100], n, i;
    printf("Enter number of elements:");
    scanf("%d", &n);

    printf("Enter array elements:");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    sumAvg(a, n);
    return 0;
}




