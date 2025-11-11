#include<stdio.h>

float cost(int days, float km, float base, float milege, float discount){
	printf("Enter rental days: ");
	scanf("%d", &days);
	printf("Enter kilometers driven: ");
	scanf("%f", &km);
	base = 40 * days;
	if (km>100*days){
		milege =  0.25 * (km-100) * days;
	}
	if (days>=7){
		discount = 0.1 * (base + milege);
	}
	return base + milege - discount;
}

int main(){
	int days;
	float km, base, milege, discount;
	float result = cost(days, km, base, milege, discount);
	printf("Final rental cost: %f", result);
	
	return 0;
}
