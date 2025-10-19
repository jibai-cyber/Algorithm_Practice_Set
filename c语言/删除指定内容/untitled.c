#include<stdio.h>
#include<stdlib.h>
void del(int *a,int *n,int *x)
{
	int j=0;
	for(int i=0;i<*n;i++)
	{
		if(a[i]!=*x)
		{
			a[j++]=a[i];
		}
	}
	for(int k=0;k<j;k++)
	{
		printf("%d ",a[k]);
	}
	return;
}
int main()
{
	int n,x;
	scanf("%d",&n);
	int *a=(int*)malloc(n*sizeof(int));
	if(a==NULL)
	{
		printf("no spare space...\n");
		exit(1);
	}
	for(int i=0;i<n;i++)
		scanf("%d",&a[i]);
	scanf("%d",&x);
	del(a,&n,&x);
	free(a);
	return 0;
}