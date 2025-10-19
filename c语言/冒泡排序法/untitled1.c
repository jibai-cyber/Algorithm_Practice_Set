#include<stdio.h>
int main()
{	
	int n,t,h,m,k;
	printf("你想对几个数进行排序？\n");
	scanf("%d",&n);
	t=n-1;
	int a[n];
	printf("请输入这些数字：\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
		while(t>0)
		{
			for(h=0;h<t;h++)
			{
				if(a[h+1]<a[h])
				{
					m=a[h+1];
					a[h+1]=a[h];
					a[h]=m;
				}
			}
			t--;
		}
		printf("它们从小到大的顺序是：\n");
		/*for(k=0;k<n;k++){
		printf("%d ",a[k] );}  如果要去掉最后的空格呢？*/
		for(k=0;k<n;k++)
		{
			if(k==n-1)
				printf("%d",a[k]);
			else
				printf("%d ",a[k]);
		}
	return 0;
}