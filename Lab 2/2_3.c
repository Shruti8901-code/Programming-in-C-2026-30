#include <stdio.h>
#include <math.h>
void main(){
	float a, b, c, D, v1, v2, rp, ip;
	int x;
	printf("Enter coefficients a, b and c: ");
	scanf("%f %f %f", &a, &b, &c);
	D = (b * b) - 4 * a * c;
	if(D > 0){
		x = 0;
	}else if(D == 0){
		x = 1;
	}else{
		x = 2;
	}
	switch(x){
		case 0:
		v1 = (-b + sqrtf(D)) / (2 * a);
		v2 = (-b - sqrtf(D)) / (2 * a);
		printf("root1 = %.2f and root2 = %.2f", v1, v2);
		break;
		case 1:
		v1 = -b / (2 * a);
		printf("root1 = root2 = %.2f", v1);
		break;
		case 2:
		rp = -b / (2 * a);
		ip = sqrtf(-D) / (2 * a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi", rp, ip, rp, ip);
		break;
		}
	
}



