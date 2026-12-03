#include "stdio.h"
#include "math.h"
#define e 2.7183
void main()
{
	double x = 0, dx = 0.001, L = 6, sum = 0;
	for (x = 0; x <= 1000; x = x + dx)
		sum = sum + x * pow(e, -1.0 * L * x) * dx;
	printf("\n%lf\n%lf", sum, 1.0 / L/L);
}