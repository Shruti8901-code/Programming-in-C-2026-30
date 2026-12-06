#include <stdio.h>
void main(){
	int x, y;
	printf("Enter numbers: ");
	scanf("%d %d", &x, &y);
	if(x > 0 && y > 0){
		printf("Both are positive\n");
	} else {
		printf("Both are not positive\n");
	}
	if(x == 5 || y == 5){
		printf("%d or %d = 5\n", x, y);
	} else {
		printf("%d,%d != 5\n", x, y);
	}
	if(x <= 10){
		printf("%d <= 10\n", x);
	} else{
		printf("%d > 10\n", x);
	}
}