#include<stdio.h>

int main(){
    int arr[3][3]={{10,20,30},{40,50,60},{70,80,90}};
    int (*p)[3][3];
    p=&arr; //takes array address

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",*p+j);
        }
        p++;
        printf("\n");

    }
}