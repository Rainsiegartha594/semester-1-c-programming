// A simple program to find factorial of a number
//valid upto the number 12
#include <stdio.h>

int factorial(int n) {
    int i, fact = 1;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}

int main() {
    int n;
    printf("Enter the number you want to find the factorial of:");
    scanf("%d", &n);
    printf("Factorial of %d is %d",n, factorial(n));
    return 0;
}




