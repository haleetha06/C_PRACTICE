#include <stdio.h>

int main() {
    printf("CH.SC.U4CSE24157\n");
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);

    int triangle[100][100] = {0};

    for(int i=0;i<n;i++){
        triangle[i][0]=1;
        for(int j=1;j<=i;j++){
            triangle[i][j]=triangle[i-1][j-1]+triangle[i-1][j];
        }
    }

    for(int i=0;i<n;i++){
        for(int s=0;s<n-i-1;s++){
        printf("  ");
        }
        for(int j=0;j<=i;j++){
            printf("%d   ",triangle[i][j]);
        }
        printf("\n");

    }

    return 0;
}
