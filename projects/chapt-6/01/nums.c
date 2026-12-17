#include <stdio.h>

int main(void){

	float max = 0, input = 1;

	while (input != 0) {
		printf ("Enter a number: ");
		scanf("%f", &input);
		if (input > max) max = input;
	}

	printf ("The largest number entered was: %.2f\n", max);
	
	return 0;
}
