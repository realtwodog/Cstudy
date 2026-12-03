#include "recstyle.h"
class rec
{
public:
	int d = 20;
	int life = 1;
	int st = 1;
	int style = 0;
	int x = 0;
	int y = 0;
	void hz();
	void fcsh();
};
void rec::hz()
{
	if (!style)
		norm(d,x,y);
}
void rec::fcsh()
{
	x = st % (800 / d);
	if (x)
		x = d * (x - 1) + d / 2;
	else
		x = 800 - d / 2;
	y = st / (800 / d) + 1;
	y = y * d - d / 2;
	if (st % (800 / d) == 0)
		y = y - d;

}