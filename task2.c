#include<stdio.h>

float avgmarks(float sub1, float sub2, float sub3, float avgmark){
	int sum=0;
	printf("Enter marks for subject 1: ");
	scanf("%f", &sub1);
	printf("Enter marks for subject 2: ");
	scanf("%f", &sub2);
	printf("Enter marks for subject 3: ");
	scanf("%f", &sub3);
	if (sub1<40 || sub2<40 || sub3<40){
		printf("FAIL due to marks lesser than 40 in one or more subjects\n");
	}
	sum = sum + sub1 + sub2 + sub3;
	avgmark = (float)sum/3;
	if (avgmark>=50  && sub1>40 && sub2>40 && sub3>40){
		printf("PASS!\n");
	}
	else if (avgmark<50  && sub1>40 && sub2>40 && sub3>40){
		printf("FAIL due to total average below 50\n");
	}
	return avgmark;
}

int main(){
	float sub1, sub2, sub3, avgmark;
	float result = avgmarks(sub1, sub2, sub3, avgmark);
	printf("Average: %.2f", result);
	
	return 0;
}
