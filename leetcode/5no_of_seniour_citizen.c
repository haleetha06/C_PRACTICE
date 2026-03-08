#include<stdio.h>
int main() {
    int n,count=0;
    scanf("%d",&n); //no of ppl
    char details[n][15]; //10 num,1 gender,2 age,2 seat : total 15 +1 for null pointer

    for(int i=0;i<n;i++){
          scanf("%s",details[i]);
    }

    for(int i=0;i<n;i++){
        int age=(details[i][11]-'0')*10+(details[i][12]-'0');
        char sex=details[i][10];
         if(age>60){
            printf("citizen: %d\nage: %d\nsex: %c\n\n",i+1,age,sex);
            count++;
         }
    }

    printf("Therefore count of citizen with age more than 60 = %d",count);
    return 0;

}