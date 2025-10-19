#include <stdio.h>
int main(int argc, char const *argv[])
{
	int n;
	scanf("%d",&n);
	int r[10000] = {0}, a,b,c,d,s = 0;
	a = b =0;
	c = d =n;
	for(int i=0;i<n;i++)
		scanf("%d",&r[i]);


	for(int j=a+1;j<=n;j++)
	{
		if(r[j]>=r[a])
		{
			b = j;
		for(int i=a+1;i<b;i++)
			s+= r[a] - r[i];

			a = b;
		}
		if(j==n && b!=n)
		{
			for(int k=c-1;k>=b;k--)
			{
				if(r[k]>=r[c])
				{
					d = k;
				for(int m=c-1;m>d;m--)
					s+= r[c] - r[m];

					c = d;
				}
			}
		}
	}

	printf("%d\n",s );
	return 0;
}