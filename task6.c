#include<stdio.h>

float taxnet(float gross, float tax){
	printf("Enter gross income: ");
	scanf("%f", &gross);
	if (gross<=20000){
		tax=0;
	}
	else if (gross>=20001 && gross<=50000){
		tax = 0.1 * (gross-20000);
	}
	else if (gross>50000){
		tax = (gross-50000) * 0.2 + 0.1 * 30000;
	}
	return gross + tax;
}

int main(){
	float gross, tax;
	float result = taxnet(gross, tax);
	printf("Tax + net income: %f", result);
	
	return 0;
}
