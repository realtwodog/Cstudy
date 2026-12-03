#include "stdio.h"
#include "math.h"
void main()
{
	int i;
	double num = 0, lab = 1, p = 0;
	while (1)
	{
		scanf_s("%lf", &p);
		for (i = 0; i <= 10000000; i++)
		{
			num = num + 1 / pow(lab, p);
			lab++;
		}
		printf("%lf", num);
		lab = 1;
		num = 0;
		p = 0;
		printf("\n");

	}
}