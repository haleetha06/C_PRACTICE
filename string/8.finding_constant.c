#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    printf("CH.SC.U4CSE24157\n");

    char str[50] = "halitha begam";
    int vowels = 0;
    int consonants = 0;

    for(int i = 0; i < strlen(str); i++) {
        char ch = tolower(str[i]); // convert to lowercase
        if(ch >= 'a' && ch <= 'z') { // consider only letters
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') {
                vowels++;
            } else {
                consonants++;
            }
        }
        else{
            continue;
        }
    }

    printf("String: %s\n", str);
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}
