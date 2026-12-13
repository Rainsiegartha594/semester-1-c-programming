#include <stdio.h>

int main() {
    int n, i;
    printf("\n------PRIME FACTORIZATION------\n");

    printf("\nEnter your Number:\n");
    scanf("%d", &n);
    
    printf("\nPrime Factorisation of %d is: \n",n);
    for (i = 2; i*i <= n; i++) {                  //check numbers upto root of n
        while (n % i == 0) {
            printf("%d ", i);
            printf(" * ");                        // multiplication sign
            n /= i;
        }
    }
    //if n is still greater than 1, the remaining n is a prime factor
    if (n>1)    
        printf("%d\n",n);
    return 0;
}

