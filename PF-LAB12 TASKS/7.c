#include <stdio.h>
#include <string.h>
#include <ctype.h>
int Palindrome(char str[], int start, int end) {
    if (start >= end)
        return 1;
    if (tolower(str[start]) != tolower(str[end]))
        return 0;
    return Palindrome(str, start + 1, end - 1);
}
int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    int len = strlen(str);
    if (Palindrome(str, 0, len - 1))
        printf("It is a palindrome.\n");
    else
        printf("It is NOT a palindrome.\n");

    return 0;
}
