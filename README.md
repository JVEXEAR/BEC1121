# Lib in C to do functions in terminal and calcute its integral amoung a span.
1. Example: y = x², {2, 5} to calculate, Output:
```
                         |                         
                         |                         
                         |                         
                         |                         
                     *   |   *                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                      *  |  *.                     
                         |  ..                     
                         |  ..                     
                         |  ..                     
                         |  ..                     
                       * | *..                     
                         |  ..                     
                         |  ..                     
                        *|* ..                     
-------------------------*--..---------------------
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
Integral among 2 and 5 = 12.000000   
```
2. How to implemate?
   * Download the files plano.o and plano.h.
   * Create a main file, with this code for example:
```
#include <stdio.h>
#include "plano.h"

int main(void){
	char matrix[41][51];
	
	int t = 2;
	plano_cartesiano(41, 51, matrix, 2, 5, func, 2);
	printar(41, 51, matrix);

	printf("Integral among 2 and 5 = %f\n", integral(2, 5, func, 2));
}
```
3. Orientaions about function:
   * By default, the maht functions that this code can calculate and show are:
   * y = x, in function func number 1;
   * y = x*x(x²), in function func number 2;
   * y = x*x*x(x³), in function func number 3;
   * y = sin(x), in function func number 4;
   * y = cos(x), in function func number 5;
   * y = tan(x), in function func number 6;
   
