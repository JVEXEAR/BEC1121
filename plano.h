#include <math.h>

double func(double x, int a);
double integral(double a, double b, double(*func)(double, int), int t);
int plano_cartesiano(int a, int b, char matrix[a][b], int x, int y, double(*func)(double, int), int t);
void printar(int a, int b, char matrix[a][b]);
