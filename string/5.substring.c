#include<stdio.h>
#include<string.h>

int main(){
    char main[200],sub[100];
    fgets(main,sizeof(main),stdin);
    fgets(sub,sizeof(sub),stdin);

    main[strcspn(main,"\n")]='\0';
    sub[strcspn(sub,"\n")]='\0';

    char *startingindex=strstr(main,sub); 
    if(startingindex!=NULL){
    int position=startingindex-main; //subtracting two pointers of same datatype gives the number of elements
    printf("found at %d\n",position);}
    else{
        printf("not found\n");
    }



return 0;

}