#include "stdio.h"
#include "math.h"
double a[100000];
int b[5];
void main()
{
	double x = 0.7;
	int i, p;
	while (1)
	{
		scanf_s("%lf", &x);
		if (x)
		{
			for (i = 0; i < 100000; i++)
			{
				x = fabs(2 * pow(x, 2) - 1);
				p = int(10 * x / 2);
				switch (p)
				{
				case 0:b[0]++; break;
				case 1:b[1]++; break;
				case 2:b[2]++; break;
				case 3:b[3]++; break;
				case 4:b[4]++; break;
				}
			}
			for (i = 0; i < 5; i++)
				printf("%d_%d£º%lf%%\n", 2 * i, 2 * i + 2, 100*double(b[i])/100000);
			x = 0;
			for (i = 0; i < 5; i++)
				b[i] = 0;
			printf("\n");
		}
	}
}