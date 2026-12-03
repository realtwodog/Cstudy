#include "stdio.h"
#include "graphics.h"
#include "time.h"
#include "mmsystem.h"
#include "math.h"
#pragma comment(lib,"winmm.lib") 
int dress[32][32];
struct ss
{
	int x;
	int y;
	int m;
}ss[1024];
struct op
{
	int x;
	int y;
}opl[1024];
void map()
{
	int i, j;
	for (i = 0; i <= 640; i += 20)
		for (j = 0; j <= 640; j++)
			fillcircle(i, j, 1);
	for (i = 0; i <= 640; i += 20)
		for (j = 0; j <= 640; j++)
			fillcircle(j, i, 1);
}
void zfx(int m,int n,int color)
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
int sjs()
{
	int x;
	srand((unsigned)time(NULL));
	x = rand() % 1024 + 1;
	return x;
}
void de()
{
	int i, j;
	for(i=0;i<=31;i++)
		for (j = 0; j <= 31; j++)
		{
			switch (dress[i][j])
			{
			case 0:zfx(i, j, 2); break;
			case 1:zfx(i, j, 3); break;
			default:zfx(i, j, 1); break;
			}
		}
}
int jmx(int m)
{
	int x;
	x = m % 32;
	if (x == 0)
		x = 31;
	else x--;
	return x;
}
int jmy(int m)
{
	int y;
	y = (int)m / 32;
	if (m % 32)
		y--;
	return y;
}
int jc()
{
	int flag = 1, i, j;
	for (i = 0; i <= 31; i++)
		for (j = 0; j <= 31; j++)
			if (dress[i][j] == 1)
				flag = 0;
	return flag;
}
int main()
{
	int i1 = 0, j1 = 0, l, sj, n = 1, f = 0, ded = 1, i, j, i2, j2, p = 1, ml = 0, fp = 5, error;
	ExMessage m;
	initgraph(650, 650);
	ss[0].m = 2;
	mciSendString("open ./2.mp3", 0, NULL, 0);
	while (1)
	{
		peekmessage(&m,EM_MOUSE);
		if (ded)
		{
			outtextxy(300, 330, "开始游戏");
			if (fabs(m.x - 340) <= 40 && fabs(m.y - 340) <= 10 && m.message == WM_LBUTTONDOWN)
			{
				f = 1;
				ded = 0;
			}
		}
		if (f)
		{
			cleardevice();
			map();
			while (1)
			{
				if (p)
				{
					if (ml== 13000)
					{
						ml = 0;
						sj = sjs();
						if (dress[jmx(sj)][jmy(sj)] == 0 && jc())
							dress[jmx(sj)][jmy(sj)] = 1;

						mciSendString("pause ./2.mp3", 0, NULL, 0);
						if (dress[ss[0].x + i1][ss[0].y + j1] > 2)
							break;
						if (dress[ss[0].x + i1][ss[0].y + j1] == 1)
						{
							ss[n].x = ss[n - 1].x - i1;
							ss[n].y = ss[n - 1].y - j1;
							ss[n].m = n + 2;
							n++;
							mciSendString("resume ./2.mp3", 0, NULL, 0);
							mciSendString("play ./2.mp3 repeat", NULL, 0, NULL);
						}
						for (l = 0; l < n; l++)
						{
							opl[l].x = ss[l].x;
							opl[l].y = ss[l].y;
						}
						dress[ss[n - 1].x][ss[n - 1].y] = 0;
						if (n >= 2)
							for (l = 1; l < n; l++)
							{
								ss[l].x = opl[l - 1].x;
								ss[l].y = opl[l - 1].y;

							}
						ss[0].x = ss[0].x + i1;
						ss[0].y = ss[0].y + j1;
						for (l = 0; l < n; l++)
							dress[ss[l].x][ss[l].y] = ss[l].m;
						if (ss[0].x < -1 || ss[0].x>32 || ss[0].y < -1 || ss[0].y>32)
							break;
						de();
					}
					printf("%3d\r", n - 1);
					if (GetAsyncKeyState(VK_UP)&&(fp!=2||n==1))
					{
						j1 = -1;
						i1 = 0;
						fp = 1;
					}
					if (GetAsyncKeyState(VK_DOWN)&&(fp!=1 || n == 1))
					{
						j1 = 1;
						i1 = 0;
						fp = 2;
					}
					if (GetAsyncKeyState(VK_LEFT)&&(fp!=4||n==1))
					{
						j1 = 0;
						i1 = -1;
					    fp = 3;
					}
					if (GetAsyncKeyState(VK_RIGHT)&&(fp!=3 || n == 1))
					{
						j1 = 0;
						i1 = 1;
						fp = 4;
					}
					if (GetAsyncKeyState(VK_SPACE))
					{
						while (GetAsyncKeyState(VK_SPACE));
						p--;
						printf("oppppppsso");
					}
					if (GetAsyncKeyState(VK_TAB))
					{
						while (GetAsyncKeyState(VK_TAB));
						break;
					}
				}
				if (GetAsyncKeyState(VK_SPACE))
				{
					while (GetAsyncKeyState(VK_SPACE));
					p++;
				}
				if(p)
				ml++;
			}
	    	cleardevice();
			f = 0;
			error = 0;
		}
		if (ded == 0)
		{
			outtextxy(300, 260, "游戏结束");
			outtextxy(300, 340, "重新开始");
			outtextxy(300, 370, "退出游戏");
			if (fabs(m.x - 340) <= 40 && fabs(m.y - 350) <= 10 && m.message == WM_LBUTTONDOWN&&error)
			{
				for (l = 0; l < 1024; l++)
				{
					ss[l].x = 0;
					ss[l].y = 0;
					ss[l].m = 0;
				}
				ss[0].m = 2;
				for (i = 0; i <= 31; i++)
					for (j = 0; j <= 31; j++)
						dress[i][j] = 0;
				i1 = 0;
				j1 = 0;
				n = 1;
				ml = 0;
				fp = 5;	
				f = 1;
			}
			if (fabs(m.x - 340) <= 40 && fabs(m.y - 380) <= 10 && m.message == WM_LBUTTONDOWN)
				break;
		}
		error = 1;
	}
	closegraph();
	return 0;
}