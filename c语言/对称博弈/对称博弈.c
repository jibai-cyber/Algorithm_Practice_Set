#include <stdio.h>
int main(int argc, char const *argv[])
{
	int t;
	long long int a[10]={0};
	scanf("%d",&t);
	for(int i=0;i<t;i++)
	{
		scanf("%lld",&a[i]);
		if(a[i]<=2)
			printf("xiaoyang\n");
		else printf("lvyu\n");
	}
	return 0;
}