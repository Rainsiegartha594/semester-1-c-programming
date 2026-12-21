//A simple program to determine the largest element in an array.
#include <stdio.h>

int largest(int a[], int n) {
    int i, max = a[0];
    for (i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}

int main() {
    int a[100], n, i;
    printf("Enter number of elements:");
    scanf("%d", &n);

    printf("Enter array elements:");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Largest element in this array is %d", largest(a, n));
    return 0;
}




