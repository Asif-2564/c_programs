#include <stdio.h>
#include <string.h>
#include<stdbool.h>
bool isPalindrome( char *str){
    char *left = str;
    char *right = str+strlen(str)-1;
    int leftIndex = left-str;
    int rightIndex = right-str;
    while(leftIndex<rightIndex){
        if(str[leftIndex]!=str[rightIndex]){
            return false;
        }
        leftIndex++;
        rightIndex--;
    }
    return true;
}
int main() {
    char str[100];
    printf("Enter a String here: ");
    scanf("%s",str);
    if(isPalindrome(str)){
        printf("Palindrome\n");
    }else{
        printf("Not Palindrome");
    }
    return 0;
}
