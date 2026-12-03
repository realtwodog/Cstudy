#include "stdio.h"
#include "graphics.h"
#include "time.h"
#include "mmsystem.h"
#include "math.h"
#pragma comment(lib,"winmm.lib") 
char lei[10] = "012345678";
int num = 0;
struct dy
{
	int xx;
	int gs;
	int jc;
	int bj;
}dw[42][42];
void map()
{
	int i, j;
	for (i = 0; i <= 800; i += 20)
		for (j = 0; j <= 800; j++)
			fillcircle(i, j, 1);
	for (i = 0; i <= 800; i += 20)
		for (j = 0; j <= 800; j++)
			fillcircle(j, i, 1);
}
int sjs()
{
	int x;
	x = rand() % 701 + 100;
	return x;
}
void scsj()
{
	int i, x, y, p, q, j, N, zb;
	N = sjs();
	for (i = 0; i < N; i++)
	{
		zb = rand() % 1600;
		x = zb % 40 + 1;
		y = zb / 40 + 1;
		for (j = 0; j < (i * 100 + 100) / N; j++)
			printf("-");
		printf("%d%%\r", (i * 100 + 100) / N);
		if (dw[x][y].xx)
		{
			dw[x][y].xx = 0;
			for (p = x - 1; p <= x + 1; p++)
				for (q = y - 1; q <= y + 1; q++)
					dw[p][q].gs++;
		}
	}
}
void csh()
{
	int i, j;
	for (i = 1; i <= 40; i++)
		for (j = 1; j <= 40; j++)
		{
			dw[i][j].xx = 1;
			dw[i][j].gs = 0;
			dw[i][j].jc = 1;
			dw[i][j].bj = 1;
		}
}
void csh2()
{
	int i, j;
	num = 0;
	for (i = 1; i <= 40; i++)
		for (j = 1; j <= 40; j++)
			if (dw[i][j].xx == 0)
				num++;
	printf("\n共有%d个雷", num);
}
void zfx(int m, int n, int color)
{
	int x, y;
	x = 20 * m;
	y = 20 * n;
	if (color == 1)
		setfillcolor(YELLOW);
	if (color == 2)
		setfillcolor(BLACK);
	if (color == 3)
		setfillcolor(RED);
	fillrectangle(x, y, x + 17, y + 17);
}
void jzdt()
{
	int i, j;
	for (i = 0; i < 40; i++)
		for (j = 0; j < 40; j++)
			zfx(i, j, 1);
}
int aq(int i, int j)
{
	int q, p;
	dw[i][j].jc = 0;
	fillrectangle(20 * (i - 1), 20 * (j - 1), 20 * i - 1, 20 * j - 1);
	for (q = i - 1; q <= i + 1; q++)
		for (p = j - 1; p <= j + 1; p++)
			if (q >= 1 && q <= 40 && p >= 1 && p <= 40)
			{
				if (dw[q][p].xx && dw[q][p].gs == 0 && dw[q][p].jc && dw[q][p].bj)
					aq(q, p);
				else if (dw[q][p].xx && dw[q][p].jc && dw[q][p].bj)
				{
					dw[q][p].jc = 0;
					settextstyle(18, 18, "");
					settextcolor(WHITE);
					outtextxy(20 * (q - 1) + 1, 20 * (p - 1) + 1, lei[dw[q][p].gs]);
				}
			}
	return 0;
}
int main()
{
	int i, j, n, f, f1;
	ExMessage sb;
lp:
	srand((unsigned)time(NULL));
	f = 0;
	n = 0;
	f1 = 0;
	csh();
	scsj();
	csh2();
	initgraph(800, 800);
	cleardevice();
	map();
	jzdt();
	while (1)
	{
		peekmessage(&sb, EM_MOUSE);
		if (sb.message == WM_LBUTTONDOWN)
		{
			i = sb.x / 20 + 1;
			j = sb.y / 20 + 1;
			if (dw[i][j].bj)
			{
				if (dw[i][j].xx && dw[i][j].gs != 0)
				{
					dw[i][j].jc = 0;
					settextstyle(18, 18, "");
					settextcolor(WHITE);
					outtextxy(20 * (i - 1) + 1, 20 * (j - 1) + 1, lei[dw[i][j].gs]);
				}
				else if (dw[i][j].xx == 0)
				{
					dw[i][j].jc = 0;
					zfx(i - 1, j - 1, 3);
					break;
				}
				else
				{
					setfillcolor(BLACK);
					aq(i, j);
				}
			}
		}
		else if (sb.message == WM_RBUTTONDOWN)
		{
			i = sb.x / 20 + 1;
			j = sb.y / 20 + 1;
			while (sb.message == WM_RBUTTONDOWN)
				peekmessage(&sb, EM_MOUSE);
			if (dw[i][j].jc)
			{
				if (dw[i][j].bj)
				{
					dw[i][j].bj = 0;
					f1++;
					setfillcolor(RED);
					fillcircle((i - 1) * 20 + 9, (j - 1) * 20 + 9, 7);
					if (dw[i][j].xx == 0)
						n++;
					if (n == num && f1 == n)
						break;
				}
				else
				{
					dw[i][j].bj = 1;
					f1--;
					setfillcolor(YELLOW);
					fillcircle((i - 1) * 20 + 9, (j - 1) * 20 + 9, 7);
					if (dw[i][j].xx == 0)
						n--;
				}
			}
		}
	}
	for (i = 1; i <= 40; i++)
		for (j = 1; j <= 40; j++)
			if (dw[i][j].jc)
				if (dw[i][j].xx)
				{
					if (dw[i][j].gs)
					{
						settextstyle(18, 18, "");
						settextcolor(WHITE);
						outtextxy(20 * (i - 1) + 1, 20 * (j - 1) + 1, lei[dw[i][j].gs]);
					}
					else
					{
						setfillcolor(BLACK);
						aq(i, j);
					}
				}
				else if (num != n && dw[i][j].bj)
				{
					settextstyle(18, 18, "");
					settextcolor(RED);
					outtextxy(20 * (i - 1) + 1, 20 * (j - 1) + 1, "O");
				}
	printf("\n");
	while (1)
	{
		if (n == num)
			printf("游戏胜利，共找出%d个雷,", num);
		else
			printf("游戏失败，还有%d雷没有找出,", num - n);
		printf("输入1开始新的游戏：");
		scanf_s("%d", &f);
		if (f)
			goto lp;
	}
	return 0;
}