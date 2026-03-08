#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    char s[100],c[100];
    scanf("%s",s);
    strcpy(c,s);
    int n=strlen(s);
    for(int i=0;i<n/2;i++){
        char temp=c[i];
        c[i]=c[n-i-1];
        c[n-i-1]=temp;
    }

    printf("%s\n",c);
    if(strcmp(s,c)==0){
        printf("palindrome");
    }
    else{
        printf("not");
    }

    return 0;
    
}