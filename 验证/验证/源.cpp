#include "stdio.h"
#include "string.h"
void main()
{
	char* i, l[10] = "\ta\017bc";
	int m;
	i = l;
	m = strlen(l)+1;
	printf("%d", m);

}