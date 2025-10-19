#include <stdio.h>
#include<math.h>
int sushu(int a)
{
	int flag=1;
	if(a==1)
		flag=0;
	if(a>1&&a<=3)
		flag=1;
	else if(a%2==0||a%3==0)
		flag=0;
	int k=(int)sqrt(a)+1;
	for(int i=5;i<k;i+=6)
	{
		if(a%i==0||a%(i+2)==0)
			flag=0;
	}
	return flag;
}
int main(int argc, char const *argv[])
{
	int a[500] = {0},n,cnt = 0,s = 0,k = 0,j = 0;
	for(int i=1;i<600;i++)
	{
		if(sushu(i))
			a[j++]=i;
	}
	scanf("%d",&n);
	if(n==1)
		goto out;
	while(s<n)
	{
		s+=a[k++];
		if(s>n)
			break;
		else if(s==n)
		{
			cnt++;
			break;
		}
		cnt++;
	}
	for(int i=0;i<cnt;i++)
	{
		if(i!=cnt-1)
			printf("%d ",a[i] );
		else printf("%d\n",a[i] );
	}
	out :printf("count=%d",cnt );
	return 0;
}