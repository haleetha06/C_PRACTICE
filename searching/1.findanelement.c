#include <stdio.h>

int main() {
	int N,X,i,found=0;
	scanf("%d %d",&N,&X);
	int A[N];
	for(i=0;i<N;i++){
	    scanf("%d",&A[i]);
	}
	for(i=0;i<N;i++){
	    if(X==A[i]){
	        found=1;
			break;
	    }
}
if(found){
    printf("YES");
}
else{
    printf("NO");
}
	return 0;
}
