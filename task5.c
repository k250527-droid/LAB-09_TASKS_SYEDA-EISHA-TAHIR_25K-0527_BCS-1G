#include<stdio.h>

float bill(float cost, int people, float tax, float tip, float total, float service){
	printf("Enter food cost: ");
	scanf("%f", &cost);
	printf("Enter number of people: ");
	scanf("%d", &people);
	tax = 0.08 * cost;
	if (cost>50){
		tip = 0.15 *cost;
	}
	else {
		tip = 0.10 * cost;
	}
	if (people>6){
		service = 0.05 * cost;
	}
	return cost + tax + tip + service;
}

int main(){
	float cost, tax, tip, total, service;
	int people;
	float result = bill(cost, people, tax, tip, total, service);
	printf("Total Bill: %.2f", result);
	return 0;
}
