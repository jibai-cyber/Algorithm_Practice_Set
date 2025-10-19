#include <stdio.h>
long long int f(long long int a)
{
	long long int t;
	a--;       //要从a-1这个数字开始累加
	for(t=0;a>0;a--)
		t+=a;
	return t;
}
int main()
{	long long int a[100005]={0},b[100005]={0};
	long long int n;
	long long int t=0;
	scanf("%lld",&n);
	for(long long int i=0;i<n;i++)
		scanf("%lld",&a[i]);
	for(long long int i=0;i<n;i++)
		b[a[i]-i]++;                //用b数组的下标记录a[i]-i的大小，并用其元素大小记录个数
	for(long long int i=0;i<100005;i++)
	{
		if(b[i]>1)
		{
			b[i]=f(b[i]);
			t+=b[i];      //总数是所有可能的累加
		}
	}
	printf("%lld",t);
return 0;
	

}