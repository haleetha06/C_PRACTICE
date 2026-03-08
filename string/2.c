#include <stdio.h>
#include <string.h>

int main(){
    printf("CH.SC.U4CSE24157\n");
    char arr1[]="Barbie";
    char arr2[]="abcdefghijk";
    strcpy(arr1,arr2);
    int size=sizeof(arr1);
    printf("%zu\n",size);  

    printf("The original string:%s\nThe copied string:%s",arr2,arr1);
    return 0;
}

//undefined behaviour 