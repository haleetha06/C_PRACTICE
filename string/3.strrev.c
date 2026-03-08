#include<stdio.h>
#include<string.h>

void reverse(char str[],int size){
    for(int i=0;i<size/2;i++){
        int temp=str[i];
        str[i]=str[size-i-1];
        str[size-i-1]=temp;
    }
}

int main(){
    char str[100];
    printf("enter:");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    int size=strlen(str);

    printf("%s\n",str);
    reverse(str,size);
    printf("%s\n",str);
    
    return 0;

}