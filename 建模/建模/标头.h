#include "stdio.h"
#include "first.h"
#include "math.h"
double js(double t1, double t2)
{
    double hsz, tr = 0, sum = 0;
    int i;
    for (i = 1; i <= 5400; i++)
    {
        hsz = t1 * (t2 - pow(2, tr));
        sum = sum + pow(hsz - sysj[i], 2);
        tr = tr + 1;
    }
    return sum;
}
