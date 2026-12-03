#include<graphics.h>
#include<iostream>
#include<ctime>
#include<cstdlib>
#include "playerh.h"
#include "ballh.h""
#include "reck.h"
#define N 60
using namespace std;
float PID(float i,float e1, float e2)
{
	float dfps = 0, kp = 2, ki = 1, kd = 1;
	dfps =kp*e2+ ki * i + kd * (e2 - e1);
	return dfps;
}
int main()
{
	rec fk[N];
	player per;
	ball norm;
	int first = 0, end = 0, jc = 0, ff = 5000000, fps = 0, num = N;
	float fps1 = 120, fps2 = 0, e1 = fps1, e2 = 0, ifps = 0;
	srand(unsigned int(time(NULL)));
	fk[num - 1].st = rand() % (800 / fk[0].d * 300 / fk[0].d) + 1;
	fk[num - 1].fcsh();
	num--;
	while (num)
	{
		num--;
		fi:
		fk[num].st = rand() % (800 / fk[0].d * 300 / fk[0].d) + 1;;;
		for (int i = N - 1; i >= num+1; i--)
			if (fk[num].st == fk[i].st)
				goto fi;
		fk[num].fcsh();
	}
	initgraph(800, 600);
	for (int i = 0; i < N; i++)
		fk[i].hz();

	while (1)
	{
		first = clock();
		for (int i = 0; i < N; i++)
			norm.pz(fk[i].x,fk[i].y,fk[i].d);
		norm.yd(per.v,per.cz(),per.plpzfk(norm.x,norm.y,norm.r,norm.vy));
		for (int i = 0; i <= ff; i++);
		jc++;
		end = clock();
		fps2 = 1 / (double(end - first) / CLOCKS_PER_SEC);
		fps = fps2 + fps;
		e2 = fps2 - fps1;
		ifps = ifps + e2;
		ff = ff * fps2 / fps1;
		if (jc == 100)
		{
			e2 = fps / 100.0 - fps1;
			ff = (fps1 + PID(ifps, e1, e2)) * ff / fps1;
			cout << ifps << " " << e1 << " " << e2 << endl;
			cout << PID(ifps, e1, e2) << " " << "fps:" << fps / 100.0 << endl << endl;
			ifps = 0;
			jc = 0;
			fps = 0;
			e1 = e2;
		}
	}
	while (1);




	return 0;
}