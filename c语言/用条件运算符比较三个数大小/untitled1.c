#include <stdio.h>
int max(int a,int b,int c)
{
	int max;
	max=a>b&&a>c?a:b>c?b:c;
	return max;
}