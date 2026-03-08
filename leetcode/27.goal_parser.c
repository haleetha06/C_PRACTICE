// Goal Parser Interpretation 
//CH.SC.U4CSE24157 
#include <stdio.h> 
#include <string.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    char command[101]; 
    printf("Enter command string: "); 
    scanf("%s", command); 
    for (int i = 0; command[i] != '\0'; i++) { 
        if (command[i] == 'G') 
            printf("G"); 
        else if (command[i] == '(' && command[i+1] == ')') { 
            printf("o"); 
            i++; 
        } 
        else if (command[i] == '(' && command[i+1] == 'a' && command[i+2] == 'l' && 
command[i+3] == ')') { 
            printf("al"); 
            i += 3; 
        } 
    } 
    printf("\n"); 
    return 0; 
} 
