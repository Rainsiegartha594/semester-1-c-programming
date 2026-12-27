//Program to find whether a number is palindrome or not 
//(using a user-defined functiom)
////[only supports numbers in range of int]

#include <stdio.h>

int isPalindrome(int n) {
    int rev = 0, temp = n;
    while (temp) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    return rev == n;
}

int main() {
    int n;
    printf("Enter your number:");
    scanf("%d", &n);

    if (isPalindrome(n))
        printf("%d is a Palindrome",n);
    else
        printf("%d is Not a Palindrome",n);

    return 0;
}




