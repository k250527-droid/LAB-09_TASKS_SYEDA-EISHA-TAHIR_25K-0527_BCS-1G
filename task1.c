#include<stdio.h>

float check(float remlimit, float amount){
	printf("Enter curent remaining limit: ");
	scanf("%f", &remlimit);
	printf("Enter transaction amount: ");
	scanf("%f", &amount);
	if (remlimit<=5000){
		if (amount<=remlimit){
			remlimit= remlimit-amount;
			printf("APPROVED!\n");
			return remlimit;
		}
		else {
			printf("DECLINED! (Limit greater than remaining)\n");
			return remlimit;
		}
	}
}

int main(){
	float amount;
	float remlimit;
	float result = check (remlimit, amount);
	printf("New limit: %f", result);
	return 0;
}
