//A C program to find whether a number is palindrome or not 
//(without using a user_defined function)
//[only supports numbers in range of int]

#include <stdio.h>

int main() {
    int n, rev = 0, temp, rem;
    printf("Enter your number:");
    scanf("%d", &n);

    temp = n;
    while (temp) {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
    }

    if (rev == n)
        printf("%d is a Palindrome.",n);
    else
        printf("%d is Not a Palindrome.",n);

    return 0;
}



