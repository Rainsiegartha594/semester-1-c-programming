//simple program to find whether a number is prime or not
#include <stdio.h>

int main() {
    int n, i, flag = 1;
    printf("Enter number:");
    scanf("%d", &n);

    if (n <= 1)
        flag = 0;

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("%d is a Prime number",n);
    else
        printf("%d is Not a Prime number",n);

    return 0;
}


