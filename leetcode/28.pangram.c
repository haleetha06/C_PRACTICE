#include<stdio.h>
#include<stdlib.h>

int main(){
    char s[100];
    printf("enter string: ");
    fgets(s, sizeof(s), stdin);  // ✅ reads full line including spaces

    int letter[26] = {0};  // ✅ to track 26 lowercase letters a–z
    int distinct = 0;
    int idx;

    for(int i = 0; s[i] != '\0'; i++) {
        idx = s[i] - 'a';  // convert char to 0–25 index
        if(idx >= 0 && idx < 26 && letter[idx] == 0) {
            letter[idx] = 1;   // mark letter as seen
            distinct++;        // count unique letters
        }
    }

    printf("%s", distinct == 26 ? "true" : "false");
}
