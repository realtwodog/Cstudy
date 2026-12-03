#include "stdio.h"
void ps(double* a, int size)
{
	double n1[100], n2[100], ff;
	int i, size1 = 0, size2 = 0, fp;
	if (size % 2 == 0)
		fp = size / 2 - 1;
	else
		fp = size / 2;
	ff = a[fp];
	for (i = 0; i < size; i++)
		if (i != fp)
		{
			if (a[i] <= a[fp])
			{
				n1[size1] = a[i];
				size1++;
			}
			else if (a[i] > a[fp])
			{
				n2[size2] = a[i];
				size2++;
			}
		}
	if (size1 >= 2)
		ps(n1, size1);
	if (size2 >= 2)
		ps(n2, size2);
	for (i = 0; i < size1; i++)
		a[i] = n1[i];
	for (i = size1 + 1; i < size; i++)
		a[i] = n2[i - size1 - 1];
	a[size1] = ff;
}
void main()
{
	double a[9] = { 122,23,4,74,89,21,2,4,41 };
	int i;
	ps(a, 9);
	for (i = 0; i < 9; i++)
		printf("%lf  ", a[i]);
}