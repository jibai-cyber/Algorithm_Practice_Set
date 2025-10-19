#include <stdio.h>
long long int f(long long int a,int b)  //a表示总台阶数，b表示最大步数
{
	long long int step;
	if((a==2&&b==1)||(a==b))
		step=1;
	else {   if(a%b==0)
		step=a/b*f(b,b-1);   //算走出最大一步有几种可能性并乘以“走了几次最大步”(即a/b)
		else step=a/b*f(b,b-1)+f(a-a/b*b,a-a/b*b-1);   //如果不能整除，那么最大步迈向终点后，剩余的几步也要求出包含的所有可能性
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