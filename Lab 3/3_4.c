#include <stdio.h>
void main(){
	int a[50][50], m, n, i, j;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &m, &n);
	printf("Enter elements of matrix:");
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			scanf("%d", &a[i][j]);
		}
	}
	int ilt = 1;
	if(m != n){
		printf("Matrix must be square matrix\n");
	}
	else if(m == n){
		for(i=0;i<m;i++){
			for(j=i+1;j<n;j++){
				if(a[i][j] != 0){
					ilt = 0;
					break;
				}
			}
			if(!ilt){
				break;
			}
		}
		if(ilt){
			printf("Lower triangular matrix\n");
		}else{
			printf("Not a lower triangular matrix\n");
		}
	}
}


