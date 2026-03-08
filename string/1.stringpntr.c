#include<stdio.h>
int main(){
char *ptr="guduhhh mrnggg!!";
char str[100]="hellow everyone!!";
printf("%p\n",ptr+2);
printf("%c\n",*(ptr+2));
printf("%s\n",str);
printf("%p\n",&ptr);
return 0;
}