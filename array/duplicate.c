#include<stdio.h>
int main(){
    int isUnique=0,uniquecount=0,i,j;
    int n;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int unique[n];
    for(i=0;i<n;i++){
        isUnique=1;
        for(j=0;j<uniquecount;j++){
            if(arr[i]==unique[j]){
                isUnique=0;
                break;
            }
        }

        if(isUnique){
            unique[uniquecount]=arr[i];
            uniquecount++;
        }
    }
    for(i=0;i<uniquecount;i++){
        printf("%d ",unique[i]);
    }
    return 0;
}