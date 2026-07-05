#include <stdio.h>

int main() {
    int num, originalNum, reversedNum = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num; // Store the original number

    // Handle negative numbers: they are not palindromes
    if (num < 0) {
        printf("%d is NOT a palindrome number.\n", num);
        return 0;
    }

    // Reverse the number
    while (num > 0) {
        remainder = num % 10;              // get last digit
        reversedNum = reversedNum * 10 + remainder; // add digit to reversed
        num = num / 10;                    // remove last digit
    }

    // Check if original == reversed
    if (originalNum == reversedNum) {
        printf("%d is a Palindrome number.\n", originalNum);
    } else {
        printf("%d is NOT a Palindrome number.\n", originalNum);
    }

    return 0;
}