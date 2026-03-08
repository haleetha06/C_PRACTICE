#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int ispalindrome(char *s,int len){
    int i=0;
    int j=len-1;

    while(i<j){
        if(s[i]!=s[j]){
            return 0;
        }
            i++;
            j--;
        
    }
    return 1;

}

int main(){
    char s[100],result[200];
    scanf("%s",s);
    int n=strlen(s);
    int maxcount=0; //count of largest palindrome inside it

    for(int i=n;i>=1;i--){
        if(ispalindrome(s,i)){
            maxcount=i;
            break;
        }
    }

    int idx=0;

    for(int i=n-1;i>=maxcount;i--){
        result[idx++]=s[i];
    }

    for(int i=0;i<n;i++){
        result[idx++]=s[i];
    }
    result[idx]='\0';

    printf("%s",result);

    

    return 0;

}
