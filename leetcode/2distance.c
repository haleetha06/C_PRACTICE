#include <stdio.h>

int absval(int x){
    return x < 0 ? -x : x;
}

int main(){
    printf("CH.SC.U4CSE24157\n");
    int arr1[100], arr2[100], n1, n2, d, count = 0;

    printf("Enter size of arr1 and arr2: ");
    scanf("%d%d", &n1, &n2);

    printf("Enter arr1: ");
    for(int i=0; i<n1; i++) scanf("%d", &arr1[i]);

    printf("Enter arr2: ");
    for(int i=0; i<n2; i++) scanf("%d", &arr2[i]);

    printf("Enter d: ");
    scanf("%d", &d);

    printf("\nElements from arr1 satisfying |x - y| > %d for all y in arr2:\n", d);

    for(int i=0; i<n1; i++){
        int flag = 1; // assume it satisfies condition
        for(int j=0; j<n2; j++){
            if(flag==0) break;

            if(absval(arr1[i] - arr2[j]) <= d)
                flag = 0; // fails condition
        }
        if(flag){
            printf("%d ", arr1[i]);
            count++;
        }
    }

    printf("\nDistance value (count) = %d\n", count);
    return 0;
}
