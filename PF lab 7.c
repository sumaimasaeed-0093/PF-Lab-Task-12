#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(char str[], int start, int end) {
    if (start >= end){
        return 1;
    }
    if (tolower(str[start]) != tolower(str[end])){
        return 0;
    }
    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char text[100];

    printf("Enter a string for palindrome check: ");
    fgets(text, sizeof(text), stdin);

    text[strcspn(text, "\n")] = '\0';

    if (isPalindrome(text, 0, strlen(text) - 1))
        printf("The string entered is a palindrome!\n");
    else
        printf("The string entered is not a palindrome!\n");

    return 0;
}

