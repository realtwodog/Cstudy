#include "stdio.h"
#include "first.h"
#include "math.h"
double js(double r1, double r2)
{
    double sum = 0, fl;
    double T[5401];
    int i, j, l;
    for (i = 1; i <= N + 1; i++)
    {
        c1[i][1] = 37;
        c2[i][1] = 37;
        c3[i][1] = 37;
        c4[i][1] = 37;
    }
    for (i = 1; i <= M + 1; i++)
        c4[N + 1][i] = 37;
    for (i = 2; i <= M + 1; i++)
        c1[1][i] = 75;
    for (l = 1; l <= 5400; l++)
    {
        for (j = 2; j <= M + 1; j++)
        {
            c1[2][j] = r1 * k[1] * c1[1][j - 1] - (2 * r2 * k[1] - 1) * c1[2][j - 1] + r2 * k[1] * c1[3][j - 1];
            for (i = 3; i <= N; i++)
                c1[i][j] = k[1] * c1[i - 1][j - 1] - (2 * k[1] - 1) * c1[i][j - 1] + k[1] * c1[i + 1][j - 1];
            c1[N + 1][j] = c1[N][j];
            c2[1][j] = c1[N + 1][j];
            for (i = 2; i <= N; i++)
                c2[i][j] = k[2] * c2[i - 1][j - 1] - (2 * k[2] - 1) * c2[i][j - 1] + k[2] * c2[i + 1][j - 1];
            c2[N + 1][j] = c2[N][j];
            c3[1][j] = c2[N + 1][j];
            for (i = 2; i <= N; i++)
                c3[i][j] = k[3] * c3[i - 1][j - 1] - (2 * k[3] - 1) * c3[i][j - 1] + k[3] * c3[i + 1][j - 1];
            c3[N + 1][j] = c3[N][j];
            c4[1][j] = c3[N + 1][j];
            for (i = 2; i < N; i++)
                c4[i][j] = k[4] * c4[i - 1][j - 1] - (2 * k[4] - 1) * c4[i][j - 1] + k[4] * c4[i + 1][j - 1];
            c4[N][j] = r2 * k[4] * c4[N - 1][j - 1] - (2 * r2 * k[4] - 1) * c4[N][j - 1] + r2 * k[4] * c4[N + 1][j - 1];
        }
        for (i = 1; i <= N + 1; i++)
            c1[i][1] = c1[i][M + 1];
        for (i = 1; i <= N + 1; i++)
            c2[i][1] = c2[i][M + 1];
        for (i = 1; i <= N + 1; i++)
            c3[i][1] = c3[i][M + 1];
        for (i = 1; i <= N + 1; i++)
            c4[i][1] = c4[i][M + 1];
        T[l] = c4[N][M];
        fl = T[l] - sysj[l];
        sum = sum + pow(fl, 2);
    }
    return sum;
}