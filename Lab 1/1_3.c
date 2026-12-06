#include <stdio.h>
void main(){
	int x, y;
	printf("Enter two numbers: ");
	scanf("%d %d", &x, &y);
	if(x < y){
		printf("%d < %d: True\n", x, y);
	}else{
		printf("%d < %d: False\n", x, y);
	}
	if(x <= y){
		printf("%d <= %d: True\n", x, y);
	} else{
		printf("%d <= %d: False\n", x, y);
	}
	if(x > y){
		printf("%d > %d: True\n", x, y);
	} else{
		printf("%d > %d: False\n", x, y);
	}
	if(x >= y){
		printf("%d >= %d: True\n", x, y);
	}else{
		printf("%d >= %d: False\n", x, y);
	}
	if(x == y){
		printf("%d == %d: True\n", x, y);
	}else{
		printf("%d == %d: False\n", x, y);
	}
	if(x != y){
		printf("%d != %d: True\n", x, y);
	}else{
		printf("%d != %d: False\n", x, y);
	}
}