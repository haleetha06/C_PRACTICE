#include<stdio.h>
#include<string.h>

void pal(char str[],int size){
    int reverse=1;
    for(int i=0;i<size/2;i++){
        if(str[i]!=str[size-i-1]){
            reverse=0;
            break;
        }
    }
    reverse?printf("palindrome\n"):printf("not a palindrome\n");
}

int main(){
    char str[100];
    printf("enter:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int size=strlen(str);

    printf("%s\n",str);
    pal(str,size);
   
    
    return 0;

}