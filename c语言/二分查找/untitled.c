#include<stdio.h>
int main()
{	
	int n,top,mid,bot,m;
	printf("你想要从多少个数字里找出答案？\n");
	scanf("%d",&n);
	int a[n];
	top=0,bot=n-1;
	if(n%2!=0)
		mid=(n-1)/2;
	else
		mid=(n-2)/2;
	printf("请从小到大输入这些数字：\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("你想找到的数字是：\n");
	scanf("%d",&m);
		while(a[mid]!=m)
		{
			if(m>a[mid])
				top=mid+1;
			else
				bot=mid-1;
			mid=(top+bot)/2;
			if(bot<top)
			{
				printf("很遗憾，没能找到");
				break;
			}
		}
	if(a[mid]==m)
		printf("找到了，在第%d个数字",mid+1);
	return 0;
}