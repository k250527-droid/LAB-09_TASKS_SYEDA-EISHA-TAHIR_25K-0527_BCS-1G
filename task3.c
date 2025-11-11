#include<stdio.h>

void temp(float tem){
	printf("Enter current temperature: ");
	scanf("%f", &tem);
	if(tem>35){
		printf("HEAT ALERT!\n");
	}
	else if (tem<10){
		printf("COLD ALERT!\n");
	}
	else if (tem>=15 && tem<=25){
		printf("COMFORT ZONE!\n");
	}
	else{
		printf("NORMAL CONDITIONS!\n");
	}
}

int main(){
	float tem;
	temp(tem);
	
	return 0;
}
