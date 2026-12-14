#include <stdio.h>
#include <math.h>
#include <stdlib.h>

double func(double x, int a){
 	double t;
	if(a == 1){
		t = x;
	}	
	else if(a == 2){
		t = x*x;
	}
	else if(a == 3){
		t = x*x*x;
	}
	else if(a == 4){
		t = sin(x);
	}
	else if(a == 5){
		t = cos(x);
	}
	else if(a == 6){
		t = tan(x);
	}
	else{
		t = (x*x - 1)/(x*x - 9);
	}
	
	return t;
}

double integral(double a, double b, double(*func)(double, int), int t){
	double inc = a;
	double base = (b - a)/1000.0;
	double sum = 0;
	
	while(inc <= b){
		double w = func(inc, t);
		if(w < 0){
			w = -w;	
		}
		sum = sum + base*w;
		inc = inc + base;
	}
	return sum;
}

int plano_cartesiano(int a, int b, char matrix[a][b], int x, int y, double(*func)(double, int), int t){
	int i = 0;

	if(a >= b){
		printf("a tem que ser menor do que b.\n");
		return -1;
	}

	while(i < a){
		int j = 0;
		while(j < b){
			if(i == a/2 && j == b/2){
				matrix[i][j] = '+';
			}
			else if(i == a/2){
				matrix[i][j] = '-';
			}
			else if(j == b/2){
				matrix[i][j] = '|';
			}
			else{
				matrix[i][j] = ' ';
			}
			j++;
		}
		i++;
	}
	i = 0;

	while(i < a){
		int j = 0;
		while(j < b){
			int x = j - b/2;
			int y = (int)round(func(x, t));
			int k = a/2 - i;
			if(y == k){
				matrix[i][j] = '*';
			}
			j++;
		}
		i++;
	}

	x = x - b/2;
	y = y - b/2;
	
	i = 0;
	while(i < a){
		int j = x;
		while(j < y){
			if(matrix[i][j] == '*'){
				if(i <= a/2){
					int k = i;
					while(k <= a/2){
						matrix[k+1][j] = '.';
						k++;
					}
				}
				else{	
					int k = i;
					while(k > a/2 + 1){
						matrix[k-1][j] = '.' ;
						k--;
					}
				}
			}
			j++;
		}
		i++;
	}

	return 0;
}


void printar(int a, int b, char matrix[a][b]){
	int i = 0;
	while(i < a){
		int j = 0;
		while(j < b){
			printf("%c", matrix[i][j]);
			j++;
		}
		printf("\n");
		i++;
	}
}
