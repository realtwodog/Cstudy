#include "graphics.h"
#include "stdbool.h"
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
int pd(int f, int n, int choice)
{
	int flag = 0, i, j, k, ZB, a = 0, b = 0;
	for (i = 0; i < 11; i++)
		for (j = 0; j <= 11 - n; j++)
			if (pd1(n, 0, 1, i, j) && q[i][j] == f)
			{
				a = i;
				b = j;
				flag = 1;
			}
	for (j = 0; j < 11; j++)
		for (i = 0; i <= 11 - n; i++)
			if (pd1(n, 1, 0, i, j) && q[i][j] == f)
			{
				a = i;
				b = j;
				flag = 2;
			}
	for (j = n - 1; j < 11; j++)
	{
		k = j;
		for (i = 0; i <= j - n + 1; i++)
		{
			if (pd1(n, 1, -1, i, k) && q[i][k] == f)
			{
				a = i;
				b = k;
				flag = 3;
			}
			k--;
		}
	}
	for (j = 1; j < 12 - n; j++)
	{
		k = j;
		for (i = 10; i >= n + j - 1; i--)
		{
			if (pd1(n, -1, 1, i, k) && q[i][k] == f)
			{
				a = i;
				b = k;
				flag = 4;
			}
			k++;
		}
	}
	for (i = 0; i < 12 - n; i++)
	{
		k = i;
		for (j = 0; j <= 11 - n - i; j++)
		{
			if (pd1(n, 1, 1, k, j) && q[k][j] == f)
			{
				a = k;
				b = j;
				flag = 5;
			}
			k++;
		}
	}
	for (i = n - 1; i < 10; i++)
	{
		k = i;
		for (j = 10; j >= 9 - i + n; j--)
		{
			if (pd1(n, -1, -1, k, j) && q[k][j] == f)
			{
				a = k;
				b = j;
				flag = 6;
			}
			k--;
		}
	}
	ZB = b * 11 + a + 1;
	if (choice == 1)
		return flag;
	else if (choice == 2)
		return ZB;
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
int iq(int n)
{
	int area;
	srand((unsigned int)time(NULL));
	area = rand() % n + 1;
	return area;
}
int robot(int f)
{
	int x, y, l = 1, i, j, i1, j1, flag = 0, ei, ej, g = 0, m;
	float jd;
	if (pd(-f, 2, 1))
	{
		m = pd(-f, 2, 2);
		i = m % 11;
		if (!i)
			i = 10;
		jd = m / 11.0;
		j = m / 11;
		if (jd == j)
			j--;
		switch (pd(-f, 2, 1))
		{
		case 1:ei = 0; ej = 1; break;
		case 2:ei = 1; ej = 0; break;
		case 3:ei = 1; ej = -1; break;
		case 4:ei = -1; ej = 1; break;
		case 5:ei = 1; ej = 1; break;
		case 6:ei = -1; ej = -1; break;
		}
		i1 = i;
		j1 = j;
		while ((i1 > 0 && i1 < 10) && (j1 > 0 && j1 < 10))
		{
			i1 = i1 + ei;
			j1 = j1 + ej;
			l++;
			if (q[i1][j1] == 0 && q[i1][j1] == -f)
				break;
		}
		g = 1;
	}
	if (g && ((i - ei) >= 0 && (j - ej) >= 0 && (j - ej) <= 10 && (i - ei) <= 11) && q[i - ei][j - ej] == 0)
	{
		switch (f)
		{
		case 1:setfillcolor(BLACK); fillcircle((i - ei + 1) * 50, (j - ej + 1) * 50, 10); q[i - ei][j - ej] = f; break;
		case 2:setfillcolor(WHITE); fillcircle((i - ei + 1) * 50, (j - ej + 1) * 50, 10); q[i - ei][j - ej] = f; break;
		}
		flag = 1;
	}
	else if (g && q[i1][j1] == 0)
	{
		switch (f)
		{
		case 1:setfillcolor(BLACK); fillcircle((i1 + 1) * 50, (j1 + 1) * 50, 10); q[i1][j1] = f; break;
		case 2:setfillcolor(WHITE); fillcircle((i1 + 1) * 50, (j1 + 1) * 50, 10); q[i1][j1] = f; break;
		}
		flag = 1;
	}
	else
		while (1)
		{
			m = iq(121);
			i = m % 11;
			if (!i)
				i = 10;
			jd = m / 11.0;
			j = m / 11;
			if (jd == j)
				j--;
			if (q[i][j] == 0)
			{
				switch (f)
				{
				case 1:setfillcolor(BLACK); fillcircle((i + 1) * 50, (j + 1) * 50, 10); q[i][j] = f; break;
				case 2:setfillcolor(WHITE); fillcircle((i + 1) * 50, (j + 1) * 50, 10); q[i][j] = f; break;
				}
				flag = 1;
				break;
			}
		}
	printf("%3d", f);
	return flag;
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
						if (ad == 1)
						{
							if (robot(1))
							{
								h--;
								ad++;
							}
						}
						if (m.message == WM_LBUTTONDOWN && y * x && q[i][j] == 0 && ad == 2)
						{
							setfillcolor(WHITE);
							fillcircle(x, y, 10);
							q[i][j] = -1;
							r--;
							ad--;
							printf("%3d", q[i][j]);
						}
						x = 0, y = 0;
						if (pd(1, N, 1))
						{
							VS = 1;
							break;
						}
						if (pd(-1, N, 1))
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