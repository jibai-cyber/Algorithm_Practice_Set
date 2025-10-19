#include<stdio.h>
int main()
{
	long long int n,w,i=0,a,cnt10=0,cnt1=0,h,v;	
	int b[100005]={0},c[100000];
	scanf("%lld %lld",&n,&w);
	while(n!=0)
	{
		b[i]=n%2;
		i++;
		n=n/2;
	}
	for(int k=0;k<i;k++)
	{
		scanf("%lld",&a);
		while(a!=0)
		{
			a/=2;
			cnt10++;
		}
		c[cnt10-1]++;
	}
	for(int l=0;l<i;l++)
	{
		if(b[l]==0&&c[l]>1)
			while(c[l]!=1&&c[l]!=0)
			{
				c[l]-=2;
				c[l+1]++;
				n--;
			}
	}
		/*for(int k=i-1;k>=0;k--)
		{	
			if(b[k]==1&&c[k]>0)
			{
				h++;
				c[k]--,n--;
			}
		}
		cnt1=c[0];
		for(int l=1;l<i;l++)	//c组的最高位不可能大于b组
			if(c[l]>cnt1)		//找出剩余的最大项，判断还需要的循环次数即cnt1
			cnt1=c[l];
		for(int g=0;g<cnt1;g++)
		{
				for(int k=i-1;k>=0;k--)
			{	
				if(b[k]==1&&c[k]>0)
				{
					h++;
					c[k]--,n--;
				}
			}
		}	*/
	return 0;
}