#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string
	fgets(str1,sizeof(str1),stdin);
	fgets(str2,sizeof(str2),stdin);
	str1[strlen(str1) - 1] = '\0';
	str2[strlen(str2) - 1] = '\0';
	strcat(str1,str2);
	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}
