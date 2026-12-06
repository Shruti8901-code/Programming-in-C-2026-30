#include <stdio.h>
void main(){
	int n,s=0,t=0,i=0;
	scanf("%d", &n);
	int arr[n];
	while(i<n){
		scanf("%d", &arr[i]);
		if(arr[i] > 0){
			s += arr[i];
		}else{
			t += arr[i];
		}
		i++;
	}
	printf("%d\n", s);
	printf("%d\n", t);
}