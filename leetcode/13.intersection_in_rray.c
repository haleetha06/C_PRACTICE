// Intersection of Two Arrays 
//CH.SC.U4CSE24157 
#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int n1, n2, arr1[100], arr2[100]; 
    int res[100], resSize=0,found,printed; 
    printf("Enter size of first array: "); 
    scanf("%d", &n1); 
    printf("Enter first array elements: "); 
    for(int i=0; i<n1; i++) scanf("%d", &arr1[i]); 
    printf("Enter size of second array: "); 
    scanf("%d", &n2); 
    printf("Enter second array elements: "); 
    for(int i=0; i<n2; i++) scanf("%d", &arr2[i]); 
    for(int i=0;i<n1;i++){
        found=0;
        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                found=1;
                break;
            }
        }

        if(found){
            printed=0;
            for(int k=0;k<i;k++){
                if(arr1[k]==arr1[i]){
                    printed=1;
                    break;
                }
            }

            if(!printed){
            res[resSize++]=arr1[i];
         }
        }

        
    }
    printf("[ ");
    for(int i=0;i<resSize;i++){
        printf("%d",res[i]);
    }
    printf(" ]\n");
   
    return 0;

}