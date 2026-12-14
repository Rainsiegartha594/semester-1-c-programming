//Brute Force Method (simple but very slow)
#include <stdio.h>

int LCM(int n1, int n2){
    int lcm;

    // start from the larger number
    if (n1 > n2)                 //we can also use ternary operator
        lcm = n1;
    else
        lcm = n2;

    while (1) {
        if ((lcm % n1 == 0) && (lcm % n2 == 0))
            return lcm;
        lcm++;
    }
}

int main() {
    int n1, n2;

    printf("Enter two positive integers: ");
    scanf("%d %d", &n1, &n2);

    int result = LCM(n1, n2);
    printf("The LCM of %d and %d is %d.", n1, n2, result);

    return 0;
}

