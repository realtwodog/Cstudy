#include "oppo.h"
void main()
{
	double x[10][2], pbest[10][2], gbest[2] = { 2,3 }, v[10][2], l1, l2[10], l3;
	int i, j, NP;
	csh();
	scanf_s("%d", &NP);
	for (i = 0; i < 10; i++)
		for (j = 0; j < 2; j++)
		{
			x[i][j] = 0.5 * (i + j) + 1;
			pbest[i][j] = 0.5* (i + j)+1;
			v[i][j] = 0.5* i * j;
		}
	for (i = 1; i < 10; i++)
	{
		l1 = js(x[i][0], x[i][1]);
		l3 = js(gbest[0], gbest[1]);
		if (l1 < l3)
		{
			gbest[0] = x[i][0];
			gbest[1] = x[i][1];
		}
	}
	for (i = 0; i < 10; i++)
		l2[i] = js(x[i][0], x[i][1]);
	for (j = 1; j <=NP; j++)
	{
		for (i = 0; i < 10; i++)
		{
			x[i][0] = x[i][0] + v[i][0];
			x[i][1] = x[i][1] + v[i][1];
			l1 = js(x[i][0], x[i][1]);
			if (l1 < l2[i])
			{
				pbest[i][0] = x[i][0];
				pbest[i][1] = x[i][1];
				l2[i]= js(pbest[i][0], pbest[i][1]);
			}
			if (l1 < l3)
			{
				gbest[0] = x[i][0];
				gbest[1] = x[i][1];
				l3 = js(gbest[0], gbest[1]);
			}
			v[i][0] =  v[i][0] + 0.7 * (gbest[0] - x[i][0]) + 0.3 * (pbest[i][0] - x[i][0]);
			v[i][1] = v[i][1] + 0.7 * (gbest[1] - x[i][1]) + 0.3 * (pbest[i][1] - x[i][1]);
		}
		printf("%d\n", j);
		printf("%lf\n%lf\n%lf\n\n", l3, gbest[0], gbest[1]);
	}
}