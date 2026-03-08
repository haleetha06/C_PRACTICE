#include<stdio.h>
int main(){
    int s;
    printf("n:");
    scanf("%d",&s);
    int arr1[s];
    for(int i=0;i<s;i++){
        scanf("%d",&arr1[i]);
    }
    int m,n;
    printf("row: ");
    scanf("%d",&m);
    printf("column: ");
    scanf("%d",&n);
    if(m * n != s){
        printf("Error: Number of elements (%d) does not match matrix size (%d x %d = %d)\n", 
               s, m, n, m*n);
        return 0;  
    }
    int arr2[m][n];
    int indx=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            arr2[i][j]=arr1[indx++];
        }
    }
    printf("\nMatrix form:\n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf(" %d ",arr2[i][j]);
        }
        printf("\n");
    }
    return 0;
}
