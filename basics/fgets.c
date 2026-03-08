#include<stdio.h>
#include<string.h>
int main(){
    char text[5];
   
    fgets(text,sizeof(text),stdin);
    printf("%s",text);
    printf("%lu",strlen(text));
    return 0;
}