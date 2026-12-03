#include "stdio.h"
#include "math.h"
int sswr(double l)
{
	int g;
	if ((l - (int)l) >= 0.5)
		g = (int)l + 1;
	else
		g = (int)l;
	return g;
}
void main()
{
	double ps[8], p;
	int i;
	scanf_s("%lf", &p);
	ps[0] = (60.0 / p) / (64.0 * 0.000478);
	ps[1] = (60.0 / p) / (64.0 * 0.000426);
	ps[2] = (60.0 / p) / (64.0 * 0.000379);
	ps[3] = (60.0 / p) / (64.0 * 0.000358);
	ps[4] = (60.0 / p) / (64.0 * 0.000319);
	ps[5] = (60.0 / p) / (64.0 * 0.000284);
	ps[6] = (60.0 / p) / (64.0 * 0.000253);
	ps[7] = (60.0 / p) / (8*0.001);
	printf("\n");
	for (i = 0; i < 8; i++)
		printf("%4d", sswr(ps[i]));
}