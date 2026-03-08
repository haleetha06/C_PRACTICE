//Reshape the Matrix 
//CH.SC.U4CSE24157 
#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int data[100], r, c, n, m; 
    printf("Enter original rows and cols: "); 
    scanf("%d%d", &n, &m); 
    printf("Enter matrix elements: "); 
    for (int i = 0; i < n * m; i++) 
        scanf("%d", &data[i]); 
    printf("Enter new rows and cols: "); 
    scanf("%d%d", &r, &c); 
    if (r * c != n * m) { 
        printf("Reshape not possible\n"); 
        return 0; 
    } 
    int idx = 0,reshaped[r][c]; 
    for (int i = 0; i < r; i++) { 
        for (int j = 0; j < c; j++) 
            printf("%d ", reshaped[i][j]=data[idx++]); 
        printf("\n"); 
    } 
    return 0; 
} 