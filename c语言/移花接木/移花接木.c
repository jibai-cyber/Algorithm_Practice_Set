#include<stdio.h>
int main()
{
	double a,b,c,d;
	scanf("%lf%lf",&a,&b);
	if(a*b>=0)
	{
	c=a-(int)a;
	d=b-(int)b;
	}
	else
	{
	c=(a-(int)a)*-1;
	d=(b-(int)b)*-1;
	}
	printf("%lf %lf",(int)a+d,(int)b+c);
	return 0;
}