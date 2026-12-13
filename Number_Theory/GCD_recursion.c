//Finding Greatest Common Divisor of a number using recursion
#include <stdio.h>

int gcd(int a, int b) {
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

int main() {
    int a, b;
    printf("\n--------GCD--------\n");
    printf("\nEnter two numbers:\n");
    scanf("%d %d", &a, &b);
    printf("\nGCD of %d and %d is %d\n",a,b, gcd(a, b));
    return 0;
}





