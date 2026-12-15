//To check if a number is an armstrong number or not
//an armstrong number is a number where the sum of the individual digits rasied to the power of the number of digits 
//equals the number
//E.G: 153 = 1^3 + 5^3 + 3^3
#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, digits = 0;      
    int sum = 0, rem;
    printf("Enter your number:");
    scanf("%d", &n);
    temp = n;

    while (temp) {           //determine number of digits
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp) {                     //sum of individual digits raised to the power of number of digits
        rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }

    if (sum == n)
        printf("%d is an Armstrong Number",n);
    else
        printf("%d is Not an Armstrong Number",n);

    return 0;
}

