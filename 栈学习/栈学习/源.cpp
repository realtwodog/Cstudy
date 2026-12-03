#include <iostream>
#include <graphics.h>
#include <ctime>
#include <cmath>
#define N 400
using namespace std;
void ht(int f, int n)
{

	setfillcolor(WHITE);
	while (n--)
		fillrectangle(f * 1000 / N, 600 - (n + 1) * 1000 / N, (f + 1) * 1000 / N, 600 - n * 1000 / N);
}
void bl(int a[], int l)
{
	int n[N], num = 0, f = 1, p = 0;
	l++;
	setfillcolor(BLUE);
	for (int i = 0; i < N; i++)
	{
		n[i] = a[i];
		if (a[i] < l)
			f = 1;
		else if (a[i] > l)
			if (f && a[i + 1] == l)
			{
				f = 0;
				p = i + 1;
			}
			else if (f == 0)
			{
				f = 1;
				for (int j = p; j < i; j++)
				{
					fillrectangle(j * 1000 / N, 600 - (l + 1) * 1000 / N, (j + 1) * 1000 / N, 600 - l * 1000 / N);
					n[j] = n[j]++;
					cout << endl << endl << n[j];
				}
				if (f && a[i + 1] == l)
				{
					f = 0;
					p = i + 1;
				}
			}
	}
	if (l <= N * 600 / 1000)
		bl(n, l);
}
int main()
{
	int sd[N];
	srand(unsigned (int(time(NULL))));
	initgraph(1000, 600);
	for (int j = 0; j < N; j++)
		sd[j] = rand()%300;
	for (int i = 0; i < N; i++)
	{
		ht(i, sd[i]);
		cout << sd[i] << endl;
	}
	bl(sd, 0);
	while (1);


	return 0;
}