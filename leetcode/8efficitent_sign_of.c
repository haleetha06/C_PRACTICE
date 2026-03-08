#include <stdio.h>

int arraySign(int nums[],int size){
  int negativecount=0;

  for(int i=0;i<size;i++){
      if(nums[i]==0){
        return 0;
      }
      if(nums[i]<0){
        negativecount++;
      }
  }

  return negativecount%2==0? 1:-1;
}

int main() {
    int nums[] = {0, -2, -3, -4, 3, 2, 1};
    int size = sizeof(nums) / sizeof(nums[0]);
    printf("Sign of the product: %d\n", arraySign(nums, size));
    return 0;
}
