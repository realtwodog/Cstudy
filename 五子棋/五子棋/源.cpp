#include "graphics.h"
#include "math.h"
#include "time.h"
#include "stdio.h"
#include "mmsystem.h"
#pragma comment(lib,"winmm.lib")
#define N 5
int q[11][11];
void GZ()
{
	int i, j, k;
	for (i = 0; i < 13; i++)
		for (j = 0; j <= 600; j++)
		{
			fillcircle(50 * i, j, 1);
			fillcircle(j, 50 * i, 1);
			for (k = 0; k <= 200000; k++);
		}
}
int pd1(int n, int x, int y, int i, int j)
{
	int FLAG = 1, l;
	for (l = 1; l <= n - 1; l++)
		if (q[i][j] != q[i + x * l][j + y * l])
			FLAG = 0;
	if (q[i][j] == 0)
		FLAG = 0;
	return FLAG;
}
int pd(int f, int n)
{
	int flag = 0, i, j, k;
	for (i = 0; i < 11; i++)
		for (j = 0; j <= 11 - n; j++)
			if (pd1(n, 0, 1, i, j) && q[i][j] == f)
				flag = 1;
	for (j = 0; j < 11; j++)
		for (i = 0; i <= 11 - n; i++)
			if (pd1(n, 1, 0, i, j) && q[i][j] == f)
				flag = 1;
	for (j = n - 1; j < 11; j++)
	{
		k = j;
		for (i = 0; i <= j - n + 1; i++)
		{
			if (pd1(n, 1, -1, i, k) && q[i][k] == f)
				flag = 1;
			k--;
		}
	}
	for (j = 1; j < 12 - n; j++)
	{
		k = j;
		for (i = 10; i >= n + j - 1; i--)
		{
			if (pd1(n, -1, 1, i, k) && q[i][k] == f)
				flag = 1;
			k++;
		}
	}
	for (i = 0; i < 12 - n; i++)
	{
		k = i;
		for (j = 0; j <= 11 - n - i; j++)
		{
			if (pd1(n, 1, 1, k, j) && q[k][j] == f)
				flag = 1;
			k++;
		}
	}
	for (i = n - 1; i < 10; i++)
	{
		k = i;
		for (j = 10; j >= 9 - i + n; j--)
		{
			if (pd1(n, -1, -1, k, j) && q[k][j] == f)
				flag = 1;
			k--;
		}
	}
	return flag;
}
int jm(ExMessage k)
{
	int flag = 0;
	outtextxy(700, 100, "开始游戏");
	if (fabs(k.x - 740) <= 40 && fabs(k.y - 110) <= 10)
		if (k.message == WM_LBUTTONDOWN)
			flag = 1;
	return flag;
}
int wc(ExMessage k, int f)
{
	int flag = 0;
	outtextxy(800, 200, "重新开始");
	if (fabs(k.x - 840) <= 40 && fabs(k.y - 210) <= 10)
		if (k.message == WM_LBUTTONDOWN)
			flag = 1;
	if (f == 1)
		outtextxy(800, 400, "黑子胜");
	if (f == 2)
		outtextxy(800, 400, "白子胜");
	return flag;
}
void music()
{
	mciSendString("open ./1.mp3", 0, NULL, 0);
	mciSendString("play ./1.mp3 repeat", NULL, 0, NULL);
}
int iq()
{
	int area;
	srand((unsigned int)time(NULL));
	area = rand() % 11;
	return area;
}
int main()
{
	int i, j, x = 0, y = 0, VS = 0, r = 60, h = 60, p = 0, ad = 1, qp = 0;
	ExMessage m;
	initgraph(1000, 600, 1);
	setbkcolor(RED);
	while (1)
	{
		peekmessage(&m, EM_MOUSE);
		if (jm(m))
			p = 1;
		if (p)
		{
			music();
			p = 1;
			while (1)
			{
				peekmessage(&m, EM_MOUSE);
				if (VS)
				{
					wc(m, VS);
					VS = 0;
					p = 0;
				}
				if (wc(m, 0) || p)
				{
					cleardevice();
					GZ();
					ad = 1;
					while (1)
					{
						peekmessage(&m, EM_MOUSE);
						for (i = 0; i < 11; i++)
							for (j = 0; j < 11; j++)
								if (fabs(m.x - 50 * (i + 1)) <= 10 && fabs(m.y - 50 * (j + 1)) <= 10)
								{
									x = 50 * (i + 1);
									y = 50 * (j + 1);
								}
						i = x / 50 - 1;
						j = y / 50 - 1;
						if (m.message == WM_LBUTTONDOWN && y * x && q[i][j] == 0 && ad == 1)
						{
							setfillcolor(BLACK);
							fillcircle(x, y, 10);
							q[i][j] = 1;
							h--;
							ad++;
							printf("%d", q[i][j]);
						}
						if (m.message == WM_LBUTTONDOWN && y * x && q[i][j] == 0 && ad == 2)
						{
							setfillcolor(WHITE);
							fillcircle(x, y, 10);
							q[i][j] = 2;
							r--;
							ad--;
							printf("%d", q[i][j]);
						}
						x = 0, y = 0;
						if (pd(1, N))
						{
							VS = 1;
							break;
						}
						if (pd(2, N))
						{
							VS = 2;
							break;
						}
						if (m.x <= 600 && m.y <= 600)
							qp = 1;
						if (wc(m, 0) == 1 && qp)
							break;
					}
					for (i = 0; i < 11; i++)
						for (j = 0; j < 11; j++)
							q[i][j] = 0;
					qp = 0;
				}
			}

		}
	}
	return 0;
}