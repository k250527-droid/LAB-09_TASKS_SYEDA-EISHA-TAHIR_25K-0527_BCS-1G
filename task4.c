#include<stdio.h>

float total(float amount, float weight, float cost, int shipping){
	printf("Enter order amount: ");
	scanf("%f", &amount);
	printf("Enter package weight: ");
	scanf("%f", &weight);
	if (amount>100){
		shipping = 0;
	}
	else{
		if(weight<2 && weight>=0){
			shipping = 10;
		}
		else if (weight>=2 && weight<=5){
			shipping = 15;
		}
		else {
			shipping = 20;
		}
	}
	return amount+shipping;
}

int main(){
	float amount, weight, cost;
	int shipping;
	float result = total(amount, weight, cost, shipping);
	printf("%f", result);
	return 0;
}
