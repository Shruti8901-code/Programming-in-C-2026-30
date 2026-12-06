#include <stdio.h>
#include <math.h>
void main(){
	int n, i;
	float m = 0.0, v = 0.0, d, arr[50], sum = 0.0;
	printf("Enter the number of values: ");
	scanf("%d", &n);
	printf("Enter values : ");
	for(i=0;i<n;i++){
		scanf("%f", &arr[i]);
		sum += arr[i];
	}
	m = sum / n;
	for(i=0;i<n;i++){
		v += ((arr[i] - m) * (arr[i] - m)) / n;
	}
	d = sqrt(v);
	printf("Mean = %.2f\nVariance = %.2f\nDeviation = %.2f\n", m, v, d);
}
