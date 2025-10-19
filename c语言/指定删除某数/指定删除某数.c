#include<stdio.h>
#include<stdlib.h>
void del(int *a,int *n,int *x,int *cnt)
{
	int j=0,jud;
	for(int i=0;i<*n;i++)
	{	
		jud=1;
		for(int l=0;l<*cnt;l++){
		if(a[i]==x[l])				//if的条件和jud的值有讲究！
			jud=0;
		}
		if(jud)						//循环结束再判断
			a[j++]=a[i];
		printf("j=%d\n",j );
	}
	for(int k=0;k<j;k++)
	{
		printf("%d ",a[k]);
	}
	return;
}
int main()
{
	int n,k,x[100];
	char c[100];
	scanf("%d",&n);
	int *a=(int*)malloc(n*sizeof(int));
	if(a==NULL)
	{
		printf("no spare space...\n");
		exit(1);
	}
	for(int i=0;i<n;i++)
		scanf("%d",&a[i]);
	getchar();					//如果字符不是第一行输入，则必会有\n
	for(k=0;k<100;k++)
	{
		scanf("%c",&c[k]);
		if(c[k]=='\n')
			break;
	}printf("k=%d\n",k );
	for(int l=0;l<k;l++){
		x[l]=c[l]-'0';					//字符数组转整数数组
		printf("x[%d]=%d\n",l,x[l]);
	}
	del(a,&n,x,&k);
	free(a);				//释放空间
	return 0;
}
//见c语言指针程序示例2





