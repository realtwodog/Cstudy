/*#include <stdio.h>

void abcfp(int n, char a, char b, char c) {
	if (n != 0)
	{
		abcfp(n - 1, a, c, b);
		printf("%d  %c to %c\n",n, a, c);
		abcfp(n - 1, b, a, c);
	}
}

int main(){


	int n;
	scanf_s("%d", &n);
	abcfp(n, 'a', 'b', 'c');

	return 0;
}*/

/*#include <stdio.h>
#include <iostream>
using namespace std;
void wdrf(int* x,int l)
{
	cout << endl;
	for (int i = 0; i < l; i++)
	{
		x[i] += 2;
		cout << x[i] << " ";
	}
	cout << endl;
}
int main()
{
	int num[5];
	for (int i = 0; i < 5; i++)
		cin >> num[i];
	wdrf(num, 5);

	return 0;
}*/

/*#include <iostream>

using namespace std;
void pp(int* op,int len)
{
	cout << endl;
	for (int i = 0; i < len; i++)
		cout << op[i] << " ";
}
int main() {

	int sdf[2][2] = { {23,12},{1,3}},f;
	cin >> f;

	pp(sdf[f],2);

	return 0;
}*/

/*#include <iostream>
using namespace std;

int main()
{
	int a[3] = { 3,7,5 }, * op;
	op = a;
	cout << *(op + 1)<<endl;
	cout << *a + 1<<endl;
	return 0;
}*/


/*#include <iostream>
#include <stdlib.h>

using namespace std;

int main()
{
	float* num, n;
	cin >> n;
	num =(float *) malloc(n * sizeof(float));
	for (int i = 0; i < n; i++)
		cin >> num[i];
	cout << endl;
	for (int i = 0; i < n; i++)
		cout << num[i] << " ";
	free(num);
	return 0;
}*/

#include <iostream>
using namespace std;

int main()
{
	int num[10], low = 0, mid = 4, max = 9, key, f = 0;
	for (int i = 0; i < 10; i++)
		cin >> num[i];
	cout << "key:";
	cin >> key;
	while (low <= max)
	{
		mid = (max + low) / 2;
		if (num[mid] == key)
		{
			f = num[mid];
			cout << "操作成功" << endl;
			break;
		}
		if (key < num[mid])
			max = mid - 1;
		else
			low = mid + 1;

	}
	if (f)
		cout << f;
	else
		cout << "操作失败" << endl;

	return 0;
}

