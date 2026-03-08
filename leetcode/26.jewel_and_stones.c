// Jewels and Stones 
//CH.SC.U4CSE24157 
#include <stdio.h> 
#include <string.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    char jewels[101], stones[101]; 
    int count = 0; 
    printf("Enter jewels string: "); 
    scanf("%s", jewels); 
    printf("Enter stones string: "); 
    scanf("%s", stones); 
    for(int i=0;stones[i]!='\0';i++){
        for(int j=0;jewels[i]!='\0';j++){
            if(stones[i]==jewels[j]){
                count++;
                break;
            }
        } 
     }
    printf("%d\n", count); 
    return 0; 
}