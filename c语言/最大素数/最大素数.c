#include <stdio.h>
int wu(int a)
{
	int b,c=1;
	if(a==1)
	c=0;
	else
	for(b=2;b<a-1;b++)
	{
		if(a%b==0){
			c=0;
			break;
		}
		
		

	}return c;
}


int main()
{	int a;
	printf("请输入你想求多少以内的最大素数：\n");
	scanf("%d",&a);
	while(a>0)
	{
		if(wu(a)||a==1)
		{
			printf("最大素数为：%d\n",a );
			break;
		}
		else
		a--;
	}
	
	return 0;
}