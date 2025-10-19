#include <stdio.h>
#include<math.h>
int main()
{
	long long int n,w,c[100000]={0},max=0,p,cnt=0,f=0,h=1,maxh=1;
	scanf("%lld %lld",&n,&w);
	//用c[i]记录2的i次方的个数
	for(long long int i=0;i<n;i++)
	{
		scanf("%lld",&p);
		while(p%2!=1)
		{
			p/=2;
			cnt++;
		}
		c[cnt]++;
		if(cnt>max)	//记录最大的cnt，减少后面的循环次数
			max=cnt;
		cnt=0;	//归零
	}

	//更新c[i]
	for(long long int i=0;i<=max;i++)
		for(long long int j=1;i+j<=max;j++)
		c[i]+= c[i+j]*pow(2,j);

	//从答案入手找到最优解
	for(long long int i=max;i>0;i--)
	{
		if(c[i]!=0)
		{
			while(f<c[i])
			{
				f = w / (int)pow(2,i) * h;	//这里一定要强制转换，因为pow后面输出为浮点型
				h++;
			}h--;
		}
		if(maxh<h)
			maxh = h;//取最大h
		h = 1,f = 0;	//回复
	}
	printf("%lld",maxh);
	return 0;
}