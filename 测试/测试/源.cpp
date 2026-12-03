#include "stdio.h"
#include "conio.h"
typedef int uint;
typedef char uchar;
struct num
{
	float m;
	uint f;
}number[8];
void  main()
{
	uint n = 1, nl = 0, end = 0, i = 0, j = 1, jf = 0, jr = 0, yx=1;
	float sta = 10;
	while (1)
	{
		sta = 10;
		switch (_getch())
		{
		case '0':printf("0"); nl++; sta = 0; jr = 0; break;
		case '1':printf("1"); nl++; sta = 1; jr = 0; break;
		case '2':printf("2"); nl++; sta = 2; jr = 0; break;
		case '3':printf("3"); nl++; sta = 3; jr = 0; break;
		case '4':printf("4"); nl++; sta = 4; jr = 0; break;
		case '5':printf("5"); nl++; sta = 5; jr = 0; break;
		case '6':printf("6"); nl++; sta = 6; jr = 0; break;
		case '7':printf("7"); nl++; sta = 7; jr = 0; break;
		case '8':printf("8"); nl++; sta = 8; jr = 0; break;
		case '9':printf("9"); nl++; sta = 9; jr = 0; break;
		case '.':printf("."); nl = 0; j = 0; break;
		case '+': {
			printf("+");
			if (n != yx)
				switch (number[n - 1].f)
				{
				case 4:number[jf].m = number[jf].m * number[n - 1].m; break;
				case 3:number[jf].m = number[jf].m / number[n - 1].m; break;
				}
			nl = 0;
			n = jf + 2;
			j = 1;
			number[jf + 1].f = 2;
			jr = 0;
			yx++; break;
		}
		case '-': {
			printf("-");
			if (n != yx)
				switch (number[n - 1].f)
				{
				case 4:number[jf].m = number[jf].m * number[n - 1].m; break;
				case 3:number[jf].m = number[jf].m / number[n - 1].m; break;
				}
			nl = 0;
			n = jf + 2;
			j = 1;
			number[jf + 1].f = 1;
			jr = 0;
			yx++; break;
		}
		case '*':printf("*"); nl = 0; n++; j = 2; number[n - 1].f = 4; jr = 1; break;
		case '/':printf("/"); nl = 0; n++; j = 2; number[n - 1].f = 3; jr = 1; break;
		case '=':printf("="); end = 1; n++; jr = 1; break;
		}
		if (nl == 1 && sta != 10&&j)
			number[n - 1].m = sta;
		else if (j&&sta!=10)
			number[n-1].m = number[n-1].m * 10 + sta;
		else if (j == 0&&sta!=10)
		{
			for (i = 0; i < nl; i++)
				sta = sta * 0.1;
			number[n-1].m = number[n-1].m + sta;
		}
		if (j == 1)
			jf = n - 1;
		if (jr)
			switch (number[n - 2].f)
			{
			case 4:number[jf].m = number[jf].m * number[n - 2].m; break;
			case 3:number[jf].m = number[jf].m / number[n - 2].m; break;
			}
		if (end)
		{
			for (i = 1; i < n; i++)
				switch (number[i].f)
				{
				case 2:number[0].m = number[0].m + number[i].m; break;
				case 1:number[0].m = number[0].m - number[i].m; break;
				}
			printf("\n");
			printf("%f", number[0].m);
			while (_getch() != '=');
			printf("\n");
			n = 1;
			nl = 0;
			end = 0;
			jf = 0;
			jr = 0;
			yx = 1;
			j = 1;
			for (i = 0; i <= 7; i++)
			{
				number[i].m = 0;
				number[i].f = 0;
			}
		}
	}
}