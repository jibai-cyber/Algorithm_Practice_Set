#include<stdio.h>
void swap(int*a,int*b)
{
	int t;
	t=*b;
	*b=*a;		//交换函数
	*a=t;
	return;
}
int main()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int l=0;l<n;l++)
		scanf("%d",&a[l]);		//初始化数组
	int *i,t,m;
	for(m=n-1;m>0;m--)
	{	
		for(i=a;i<a+m;i++)
		{
			if(*i>*(i+1))
			{
				swap(i,i+1);	//从小到大冒泡排序
			}
		
		}
			
	}
	for(int *k=a;k<a+n;k++)
		{
			if(k!=a+n-1)
				printf("%d ",*k);
			else printf("%d",*k);			//输出第一组内容，去除末尾空格
		}
		printf("\n");	//用换行符换行
	for(int p=0;p<n/2;p++)
		swap(a+p,a+n-1-p);	//将数组前后调换，变成从大到小
	for(int *k=a;k<a+n;k++)
		{
			if(k!=a+n-1)
				printf("%d ",*k);	//输出第二组内容
			else printf("%d",*k);					
		}
	return 0;
}