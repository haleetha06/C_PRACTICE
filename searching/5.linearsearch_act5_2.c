#include<stdio.h>
int main(){
    int n,key,i,found;
    printf("enter size:");
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        printf("%d : ",i);
        scanf("%d",&arr[i]);
    }
    printf("enter key:");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i]==key){
            printf("found at position %d\n",i);
            found=1;
            break;
        }
        
    }
    if(!found){
        printf("-1\n");
    }
       
    

    return 0;
}