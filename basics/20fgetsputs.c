//CH.SC.U4CSE24157
#include <stdio.h>

int main(){
    printf("CH.SC.U4CSE24157\n");
    char ch[100];
    printf("Enter a sentence:");
    fgets(ch,sizeof(ch),stdin);
    printf("The sentence is:");
    puts(ch);
}

