#include <stdio.h>

union test {
	// initialize required variables
	int i;
	int j;
};

	// write your code here
int main()
{
	union test t;
	printf("x: ");
	scanf("%d", &t.i);
	//accept user input for x and assign it to the union variable x 
	
	
	printf("After making x = %d:\nx= %d y= %d\n", t.i, t.i, t.j);
	printf("y: ");
	scanf("%d", &t.j);
	//accept user input for y and assign it to the union variable y



	printf("After making y = %d:\nx= %d y= %d", t.j,t.i, t.j);
 	return 0;
}
