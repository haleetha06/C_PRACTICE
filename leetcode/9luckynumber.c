#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int m, n; 
    printf("Enter rows and columns: "); 
    scanf("%d%d", &m, &n); 
    int mat[100][100]; 
    printf("Enter matrix elements:\n"); 
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    int rowmin,mincol_inx,islucky,found=0;


    for(int i=0;i<m;i++){
        rowmin=mat[i][0];
        mincol_inx=0;
        for(int j=0;j<n;j++){
            if(mat[i][j]<rowmin){
                rowmin=mat[i][j];
                mincol_inx=j;
            }
        }

        islucky=1;

        for(int k=0;k<m;k++){
             if(mat[k][mincol_inx]>rowmin){
                islucky=0;
                break;
             }
        }

        if(islucky){
            printf("lucky number %d \n",rowmin);
            found=1;
        }

    }

    if(!found){
        printf("no lucky numbers\n");
    }

    return 0;

}
    

