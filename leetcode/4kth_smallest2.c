//‘K’th Smallest Element in a Sorted Matrix 
//CH.SC.U4CSE24157 
#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int  k, data[100],swapped; 
    int arr[3][3]={{1,4,6,},{9,12,17},{19,25,60}};
    
    printf("Enter k: "); 
    scanf("%d", &k); 
    int idx=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        data[idx++]=arr[i][j];
    }
}
    for (int i = 0; i < 3 * 3; i++) {
            swapped=0;
        for (int j = i + 1; j < 3 * 3; j++) {
            if (data[i] > data[j]) { 
                int t = data[i]; 
                data[i] = data[j]; 
                data[j] = t; 
                swapped=1;
            } 
        }
        if(swapped==0){
            break;
        }
    }
    printf("%d\n", data[k - 1]); 
    return 0; 
} 
