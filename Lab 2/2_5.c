#include <stdio.h>
void main(){
	int x, a, b, c, d, e;
	scanf("%d", &x);
	a = x / 10000;
	b = (x - (a * 10000)) / 1000;
	c = (x - (b * 1000) - (a * 10000)) / 100;
	d = (x - (c * 100) - (b * 1000) - (a * 10000)) / 10;
	e = (x - (d * 10) - (c * 100) - (b * 1000) - (a * 10000));
	if(x >= 10000 && x <= 99999){
		printf("%d", a + b + c + d + e);
	}else{
		printf("Invalid input");
	}
}