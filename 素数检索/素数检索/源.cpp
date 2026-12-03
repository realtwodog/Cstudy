#include "stdio.h"
void main()
{
	long int num[200000], n = 1, l = 2, i;
	num[0] = 2;
	while (1)
	{
		l++;
		n++;
		num[n - 1] = l;
		for(i=0;i<=n-2;i++)
			if (l % num[i] == 0)
			{
				num[n-1] = 0;
				break;
			}
		if (num[n - 1] != 0)
			printf(" %ld ", num[n - 1]);
		else
			n--;
	}
}