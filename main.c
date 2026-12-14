#include <stdio.h>
#include "plano.h"

int main(void){
	char matrix[41][51];
	
	int t = 2;
	plano_cartesiano(41, 51, matrix, 2, 5, func, 2);
	printar(41, 51, matrix);

	printf("Integral de 2 a 5 = %f\n", integral(2, 5, func, 2));
}
