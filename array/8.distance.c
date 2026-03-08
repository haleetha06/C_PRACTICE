#include<stdio.h>
int myabs(int x){
    return x<0? -x : x;
}

int isvalid(int arr1val,int arr2[],int m,int d){
    for(int j=0;j<m;j++){
    if(myabs(arr1val-arr2[j])<=d){
        return 0;
    }
    
}

return 1;

}
int main() {
    int n, m, d,i,count=0;

    printf("Enter size of arr1: ");
    scanf("%d", &n);
    int arr1[n];

    printf("Enter elements of arr1: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of arr2: ");
    scanf("%d", &m);
    int arr2[m];

    printf("Enter elements of arr2: ");
    for (int i = 0; i < m; i++) {
        scanf("%d", &arr2[i]);
    }

    printf("Enter distance d: ");
    scanf("%d", &d);

    for(i=0;i<n;i++){
        if(isvalid(arr1[i],arr2,m,d)){
            count++;
        }
    }
    printf("%d",count);

    return 0;
}