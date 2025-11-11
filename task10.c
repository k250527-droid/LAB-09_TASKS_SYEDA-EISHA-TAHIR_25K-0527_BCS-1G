#include<stdio.h>

int main(){
	int grid[3][4] = {{1, 2, 3, 4},{5, 6, 7, 8},{9, 10, 11, 12}};

    int *p = &grid[0][0];
    int *q = &grid[1][0];

    printf("Specific: %d %d %d\n", *p, *(p+5), *(p+10));
    printf("Positive/Negative: %d %d\n", *(q+2), *(q-1));

    printf("Divisible by 3: \n");
    int i;
    for (i=0; i<12; i++) {
        if (*(p+i) % 3 == 0)
            printf("%d \n", *(p+i));
    }

    printf("Last element: %d\n", *(*(grid+2)+3));
	
	return 0;
}
