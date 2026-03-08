#include<stdio.h>

int main(){
    int n,sum=0;
    printf("enter n:");
    scanf("%d",&n);

    int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

     //display
    printf("BEFORE ADDING\n");
    printf("[");
    for(int i=0;i<n;i++){
       printf(" %d ",arr[i]);
    }
    printf("]\n");

    int carry=1;
    for(int i=n-1;i>=0;i--){
        if(carry==0) {break;}
        sum=arr[i]+carry;
        arr[i]=sum%10;
        carry=sum/10;
        
    }

    if(carry==1){
        for(int i=n;i>0;i--){
            arr[i]=arr[i-1];
            
        }
        arr[0]=1;
        n++;
    }

    //display
    printf("AFTER ADDING\n");
    printf("[");
    for(int i=0;i<n;i++){
       printf(" %d ",arr[i]);
    }
    printf("]\n");

    return 0;
}