#include <stdio.h>

// Define a simple structure for Student
struct Student {
	char name[50];
	float marks1, marks2, marks3, marks4, marks5;
	float cgpa;
};

// Function to calculate CGPA
float getCGPA(float a, float b, float c, float d, float f) {
	//write code
    float k = ((a + b + c + d +f) / 500) * 5;
	return k;
}

// Function to print class based on CGPA
void printClass(float e) {
	//write code
	printf("Class: ");
    if(e >= 4.5){
		printf("First Class\n");
	 }
	else if(e >= 3.5 && e <= 4.5){
		printf("Second Class\n");
	}
	else if(e >= 2.5 && e <= 3.5){
		printf("Third Class\n");
	}
	else{
		printf("Fail\n");
	}
}

int main() {
	struct Student s;
	fgets(s.name, sizeof(s.name), stdin);
	scanf("%f %f %f %f %f", &s.marks1, &s.marks2, &s.marks3, &s.marks4, &s.marks5);
	s.cgpa = getCGPA(s.marks1, s.marks2, s.marks3, s.marks4, s.marks5);
	printf("Transcript\n");
	printf("Name: %s", s.name);
	printf("CGPA: %.2f\n", s.cgpa);
	printClass(s.cgpa);
	return 0;
}
