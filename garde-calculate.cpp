#include<stdio.h>

int main(){
	

	
	float e1, e2, e3, e4, percentages_score, average;
	printf("Please add the exams score:\n");
	scanf("%f%f%f%f", &e1, &e2, &e3, &e4);
	
	
	average = (e1 + e2 + e3 + e4) / 4;
	printf("average = %.2f\n", average);
	
	percentages_score = average * 0.4;
	printf("percentages score = %.2f\n", percentages_score);
	
	
	
	
	
	
	
	return 0;
}
