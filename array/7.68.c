#include<stdio.h>
int main(){
    int n, i, j, isUnique;
    printf("size: ");
    scanf("%d", &n);
    int arr[n], unique[n];  //{1,2,2,3,4}
    int uniquecount = 0;
    
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    
    for(i=0; i<n; i++){
        isUnique = 1;
        for(j=0; j<n; j++){
            if(i != j && arr[i] == arr[j]){
                isUnique = 0;
                break;
            }
        }
        if(isUnique){
            unique[uniquecount] = arr[i];
            uniquecount++;
        }
    }
    
    printf("Unique elements: ");
    for(i=0; i<uniquecount; i++){
        printf("%d ", unique[i]);
    }
    return 0;
}