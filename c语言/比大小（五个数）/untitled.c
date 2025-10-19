#include "stdio.h"
int main(int argc, char const *argv[])
{
	int a,b,c,d,e,max1,max2,max;
	scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);
	if(a>b)
	{if (c>a)	
	max1=c;
	else
	max1=a;
}
    else {if (b>c)
    max1=b;
    else
    max1=c;
}	
	if (d>e)
	max2=d;
    else
    max2=e;

    if (max1>max2)
    max=max1;
    else
    max=max2;	
printf("%d\n",max );
	return 0;
    }
