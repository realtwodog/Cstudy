#include "stdio.h"
#include "stdlib.h"
#include "time.h"
int main()
{
	int area, N, i;
	scanf_s("%d", &N);
	N++;
	srand((unsigned int)time(NULL));
	for (i = 0; i < N-1; i++)
	{
		area = rand() % N;
		printf("%d ", area);
	}
	return area;
}