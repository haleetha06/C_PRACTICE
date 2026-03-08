// Valid Palindrome 
//CH.SC.U4CSE24157 
#include <stdio.h> 
#include <ctype.h> 
#include <string.h> 

int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    char str[101]; 
    printf("Enter string: "); 
    scanf("%s", str); 
    int left = 0, right = strlen(str) - 1; 
    int isPalindrome = 1; 
    while(left < right) { 
        while(left < right && !isalnum(str[left])) left++; 
        while(left < right && !isalnum(str[right])) right--; 
        if(tolower(str[left]) != tolower(str[right])) { 
            isPalindrome = 0; 
            break; 
        } 
        left++; 
        right--; 
    } 
    printf("%s\n", isPalindrome ? "true" : "false"); 
    return 0; 
} 