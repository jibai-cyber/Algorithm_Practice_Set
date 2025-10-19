#include <stdio.h>
long long int f(long long int a,int b)  //a表示总台阶数，b表示最大步数
{
	long long int step,t=a;
	if((a==2&&b==1)||(a==b))
		step=1;
	else 
	{
		for(long long int i=0;i<b;i++)
			step+=f(--t,b);             //斐波那契数列原理
	}   
		return step;
}
int main()
{
	long long int a,ans;
	int b;
	scanf("%lld %d",&a,&b);
	ans=f(a,b);
	printf("%lld\n",ans%100003 );
}