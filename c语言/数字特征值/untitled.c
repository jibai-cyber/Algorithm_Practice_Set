#include "stdio.h"
int main(int argc, char const *argv[])
{
	int a,b,c=1,d,e,count=0;
	scanf("%d",&a);
	while(a>0)
	{d=1;
		b=a%10;
		if(b%2==c%2)
		{
			count++;
			for (int f=count; f>1; f--)
			{
				d*=2;
			}

		}
		else{
       count++;
       d=0;
   }
       e+=d;
       c++;
       a/=10;

	}
	printf("%d\n",e );
	return 0;
}