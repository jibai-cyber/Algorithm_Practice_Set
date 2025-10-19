#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct point	//创立表示位置的结构体
{
	int x;
	int y;
	int step;
	struct point *next;
};
int dx[4] = {0,0,-1,1};		
int dy[4] = {-1,1,0,0};		//探索数组，分别代表上下左右四个方向
int main()
{
	char a[205][205]={'\0'};	//a数组用于记录地形
	int v[205][205]={0};	//v数组用于记录是否访问，0为未访问
	struct point *head,*pnew,*ptail;
	head = (struct point *)malloc(sizeof(struct point));
	int m,n,startx,starty;
	scanf("%d %d",&m,&n);
	getchar();	//吞掉n后面的回车符号
	for(int j=0;j<m;j++)
	{
		int i=0;
		if(j!=m-1)	//不在最后一列
		{
			while(a[j][i]=getchar()!='\n')	
			i++;
			getchar();	//吞掉每行最后一个'\n'
		}
		else	//到最后一列
		{
			for(i=0;i<n;i++)
		scanf("%c",&a[j][i]);
		}
		for(int i=0;i<n;i++)
		{
			if(a[j][i]=='X')
			{
				startx=i;
				starty=j;
				v[j][i]=1;	//起点已访问
			}
		}
	}
	printf("startx=%d starty=%d\n",startx,starty );
	head->x = startx;	//将起点存至表头
	head->y = starty;
	head->step = 0;
	head->next = NULL;
	ptail = head;
	while(head!= NULL)
	{
		for(int k=0;k<3;k++)
		{
			pnew = (struct point *)malloc(sizeof(struct point));
			pnew->x = head->x+dx[k];	//模拟队列
			pnew->y = head->y+dy[k];
			pnew->step = head->step+1;
			pnew->next = NULL;
				if(a[pnew->y][pnew->x]=='O')	//到终点结束
				{
					printf("%d",pnew->step);
					break;
				}
					if(a[pnew->y][pnew->x]==' '&&v[pnew->y][pnew->x]==0)//如果a显示为空地且未访问，则将节点入队
					{
						ptail->next = pnew;
						ptail = pnew;
						v[pnew->y][pnew->x]=1;
					}
		}
			head = head->next;	//将原表头出队
	}
		free(head);
	return 0;
}