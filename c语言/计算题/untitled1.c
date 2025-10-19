#include <stdio.h>
#include <stdlib.h>
#include<time.h>
int main()
{	int n;
	printf("输入题目数量：\n");
	scanf("%d",&n);
	srand(time(NULL));
	int a,b,result,c,cnt=0,cnt1=0;
	for (int i = 0; i < n; i++)
	{
		a=rand()%20;
		b=rand()%20;
		printf("%d+%d=_\n",a,b );
		scanf("%d",&c);
		result=a+b;
		if(result==c)
		cnt++;
		else
		cnt1++;
		if(cnt1==3){
			printf("很遗憾，考试结束\n");
		break;
		}
	}printf("答对了%d题\n",cnt );
	return 0;

}