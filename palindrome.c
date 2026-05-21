#include <stdio.h>
#include <string.h>

int isPalindrome(char *str) {
    char *left = str;                     // Pointer to the start of the string
    char *right = str + strlen(str) - 1;  // Pointer to the end of the string

    while (left < right) {
        // Access index positions via pointer arithmetic
        int leftIndex = left - str;       // Calculate the index from the pointer
        int rightIndex = right - str;

        printf("Comparing str[%d] = %c with str[%d] = %c\n", 
               leftIndex, *left, rightIndex, *right);

        if (*left != *right) {
            return 0;  // Not a palindrome
        }

        left++;
        right--;
    }

    return 1;  // It's a palindrome
}

int main() {
    char str[100]="asif";
    char *left = str;
    char *right = str+strlen(str)-1;
    printf("%d\n",*left);

    return 0;
}
