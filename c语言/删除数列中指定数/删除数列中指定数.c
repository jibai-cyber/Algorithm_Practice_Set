#include <stdio.h>
int main()
{
	int a[15],t,n;
	for(int i=0;i<10;i++)
		scanf("%d",&a[i]);
	scanf("%d",&t);
	n = 10;

	for(int i=0;i<n;i++)
	{
		if(a[i] == t)
		{
			for(int j=i;j<n;j++)
				a[j] = a[j+1];
			n--;//数组数量减少一个
			i--;//非常容易漏！否则会图片样例无法通过
		}
	}

	for(int i=0;i<n;i++)
	{
		if(i!=n-1)
			printf("%d ",a[i]);
		else printf("%d",a[i]);
	}	
	return 0;
}