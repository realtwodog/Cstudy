#include "stdio.h"
#include "math.h"
#define ee 2.71828
int jc(int n,int k)
{
	int i, fk = n;
	for (i = 1; i < k; i++)
	{
		n--;
		fk = fk * n;
	}
	return fk;
}
int main()
{
	double p, la, d, jg1, jg2;
	int n, k;
		scanf_s("%d", &n);
		scanf_s("%lf", &p);
		scanf_s("%d", &k);
		la = n * p;
		jg1 = jc(n,k) / jc(k,k) * pow(p, n - k) * pow(1 - p, k);
		jg2 = pow(la, k) * pow(ee, k) / jc(k,k);
		d = jg2 - jg1;
		printf("\n");
		printf("%lf\n", jg1);
		printf("%lf\n", jg2);
		printf("%lf", d);
		return 0;
}