#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>


int det(int h[], int N)
{
	int hlsfj[10][100], i, j, sum = 0, k = 0, fzh[100];
	for (i = 0; i < 10; i++)
		for (j = 0; j < 100; j++)
			hlsfj[i][j] = 0;
	if (N > 2)
	{
		for (i = 0; i < N; i++)
		{
			for (j = N; j < N * N; j++)
				if (((j + 1) % N != i + 1 && i != N - 1) || ((j + 1) % N != 0 && i == N - 1))
				{
					hlsfj[i][k] = h[j];
					k++;
				}
			k = 0;
		}
		for (i = 0; i < N; i++)
		{
			for (j = 0; j < (N - 1) * (N - 1); j++)
				fzh[j] = hlsfj[i][j];
			sum = pow(-1, i) * h[i] * det(fzh, N - 1) + sum;
		}
		return sum;
	}
	else if (N == 2)
		return h[0] * h[3] - h[1] * h[2];
	else if (N == 1)
		return h[0];
}



int zx(int h[], int x, int y, int N)
{
	int dh[3][10], a1, a2, a3, n = 0, sum, sum1 = 1, sum2 = 1, sum3 = 0, i;
	for (i = 0; i < N; i++)
	{
		a1 = pow(-1, x) * i + N * (N - 1) * y + (N - 1) * x;
		a2 = pow(-1, y) * i * N + (N - 1) * x + (N - 1) * N * y;
		a3 = N * (pow(-1, y) * i + (N - 1) * y) + pow(-1, x) * i + (N - 1) * x;
		dh[0][i] = h[a1];
		dh[1][i] = h[a2];
		dh[2][i] = h[a3];
		if (dh[2][i] == 0 && i != 0)
		{
			n++;
			if (n == 1)
				sum2 = dh[0][i] * dh[1][i];
		}
		if (n >= 2)
			return 0;
		if (dh[2][i] != 0 && i != 0)
		{
			sum1 = sum1 * dh[2][i];
			if (n == 0)
				sum2 = sum2 * dh[2][i];
		}
	}
	if (n == 0)
	{
		for (i = 1; i < N; i++)
		{
			sum3 = sum3 + dh[0][i] * dh[1][i] * sum2 / dh[2][i];
		}
		sum = dh[2][0] * sum2 - sum3;
	}
	else
		sum =(-1)* sum2 * sum1;
	sum = pow(-1,(x+y)*N * (N - 1) / 2)*sum;
	return sum;
}



int main()
{
	int hls[100], N = 1, i, j, f1, f2, l = 0, jg1 = 0, jg2, f11, f22, er = 0;
	srand((unsigned int)time(NULL));
	for (int f = 0; f <= 1000; f++)
	{
		f1 = rand() % 2;
		f2 = rand() % 2;
		f11 = f1;
		f22 = f2;
		N = rand() % 5 + 3;
		for (i = 0; i < 100; i++)
			hls[i] = 0;
		if (f11 == 1)
			f1 = N - 1;
		if (f22 == 1)
			f2 = N - 1;
			l = N - 1;
		for (i = 0; i < N; i++)
		{
			for (j = 0; j < N; j++)
			{
				if (j == f1 || i == f2 || i+j*pow(-1,f11+f22+1) == l * fabs(f11 - f22))
					hls[N * i + j] = rand() % 15;
				printf("%4d", hls[N * i + j]);
			}
			printf("\n");
		}
		jg1 = det(hls, N);
		jg2 = zx(hls, f11, f22, N);
		if (jg1 != jg2)
		{
			er = 1;
			break;
		}
		printf("\n普通公式：%d\n爪形公式：%d\n\n", jg1, jg2);
	}
	if (er)
		printf(" %d != %d", jg1, jg2);
	else
		printf("ALL RIGHT!!!");
	return 0;
}