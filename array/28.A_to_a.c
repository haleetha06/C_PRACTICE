#include<stdio.h>
int main(){
    char ch;
    int small;
    printf("enter capital character to convert into small:");
    scanf("%c",&ch);
    small=ch+32;
    printf("ASCII:%d\n",small);
    printf("LOWER:%c",small);
    return 0;
}