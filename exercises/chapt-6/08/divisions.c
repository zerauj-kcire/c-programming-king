#include <stdio.h>

int main(void){
	int i;

	for ( i = 10 ; i>=2 ; i /= 2 ) printf ("%d\n", i++);
	return 0;
}
