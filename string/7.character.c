#include<stdio.h>
#include<string.h>

int main(){
    char main[]="haleetha";
    char *ptr=main;
    int len=strlen(main);
    for(int i=0;i<len;i++){
        printf("%c, ",*(ptr+i));
        
    }

}