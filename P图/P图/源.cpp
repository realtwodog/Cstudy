#include <stdio.h>
#include <graphics.h>
#include <time.h>
#include <stdlib.h>
IMAGE a1, a2, a3, a4;
void csh()
{
	loadimage(&a1, "tutu/1.jpg");
	loadimage(&a2, "tutu/2.jpg", 80, 80);
	loadimage(&a3, "tutu/3.jpg", 80, 80);
	loadimage(&a4, "tutu/5.png");
}
void putmage(int f)
{
	switch (f)
	{
	case 1:putimage(40, 40, &a2); break;
	case 2:putimage(40, 40, &a3); break;
	}
}



void main()
{
	int x, y;
	csh();
	ExMessage m;
	initgraph(600, 800);
	putimage(0, 0, &a1);
	putimage(40, 40, &a2);
	srand(unsigned int(time(0)));
		x = rand() % 2 + 1;
		putimage(0, 0, &a4);
		putmage(x);
		for (int i = 0; i <= 100000000; i++);
		while (1);
}
