#include "stdio.h"
int a[1000000];
int yu(int m)
{
	int j, flag = 1, N = 0;
	for (j = 1; j <= m; j++)
		if (a[j] == 0)
			N++;
	if (N == 1)
		flag = 0;
	return flag;
}
int main()
{
	int n, i, p = 1, e = 2, ip, last, last1, last2, j;
	while (1)
	{
		scanf_s("%d", &n);
		last = n;
		p = 1;
		e = 2;
		j = 1;
		while (yu(n))
		{

			for (i = p + e / 2; i <= last; i = i + e)
				a[i] = 1;
			for (i = 1; i <= n; i++)
				if (a[i] == 0)
					last1 = i;
			for (i = 1; i <= n; i++)
				if (a[i] == 1)
					last2 = i;
			if (last1 > last2)
				a[p] = 1;
			last = last1;
			for (i = 1; i <= n; i++)
				if (a[i] == 0)
				{
					p = i;
					break;
				}
			printf("第%d次：", j);
			for (i = 1; i <= n; i++)
				if (a[i] == 0)
					printf("% d", i);
			printf("\n");
			e = 2 * e;
			j++;
		}
		for (i = 1; i <= n; i++)
			if (a[i] == 0)
				ip = i;
		for (i = 1; i <= 1000000; i++)
			a[i] = 0;
		printf("最后：%d\n", ip);
	}
	return 0;
}