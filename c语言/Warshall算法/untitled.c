#include <stdio.h>
#include <string.h>
int main()
{
	int num=0;
	char a[10][10];
	printf("输入节点或集合元素个数:\n");
	scanf("%d",&num);
	printf("输入关系矩阵:\n");

	getchar();		//除去上一行末尾换行符
	for(int i=0;i<num;i++)
		gets(a[i]);

	for(int i=0; i<num ; i++)
	{
		for(int j=0; j<num; j++)
		{
			if(a[j][i] == '1')
			{
				for(int k=0;k<num;k++)
				{
					if(a[j][k] == '0' && a[i][k] == '0')
						a[j][k] = '0';
					else a[j][k] = '1';
				}
			}
		}
	}

	printf("输出的Mt矩阵为\n");
	for(int i=0;i<num;i++)
		puts(a[i]);

	return 0;
}