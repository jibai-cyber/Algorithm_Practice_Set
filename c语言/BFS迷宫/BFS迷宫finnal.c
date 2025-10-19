#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct point //创立表示位置的结构体
{
 int x;
 int y;
 int step;
 struct point *next;
};
int dx[4] = {0,0,-1,1};  
int dy[4] = {-1,1,0,0};  //探索数组，分别代表上下左右四个方向
int main()
{
 char a[205][205]={'\0'}; //a数组用于记录地形
 int v[205][205]={0}; //v数组用于记录是否访问，0为未访问
 struct point *head,*pnew,*ptail,*cur;
 head = (struct point *)malloc(sizeof(struct point));
 ptail = (struct point *)malloc(sizeof(struct point));  //记得申请空间否则分分钟溢出
 int m,n,startx,starty;
 
 scanf("%d %d",&m,&n);
 for(int j=0;j<m;j++)
 {
  while(getchar()!='\n') //消去行末回车，保证数据读取正确
   continue;
    for(int i=0;i<n;i++)
    {
     a[j][i]=getchar();
     if(a[j][i]=='X')
     {
      startx=i;
      starty=j;
      v[j][i]=1; //起点已访问
     }
    }
  }
 printf("startx=%d starty=%d\n",startx,starty );
 ptail->x = startx; //将起点存至表头
 ptail->y = starty;
 ptail->step = 0;
 ptail->next = NULL;
 head = ptail;
 while(head!= NULL)
 {
  int flag = 0;
  for(int k=0;k<4;k++)
  {
   pnew = (struct point *)malloc(sizeof(struct point));
   pnew->x = head->x+dx[k]; //模拟队列
   pnew->y = head->y+dy[k];
   pnew->step = head->step+1;
   pnew->next = NULL;
    if(a[pnew->y][pnew->x]=='O') //到终点结束
    {
     printf("%d",pnew->step);
     flag = 1;
    }
     if(a[pnew->y][pnew->x]==' '&&v[pnew->y][pnew->x]==0)//如果a显示为空地且未访问，则将节点入队
     {
      ptail->next = pnew;
      ptail = pnew;
      v[pnew->y][pnew->x]=1;
      printf("pnew->step%d = %d\n",k,pnew->step );
     }
     else free(pnew); //否则释放这个节点的内存
    }
    if(flag)
      break;
    cur=head;
   head = head->next; //将原表头出队
   free(cur);
   printf("head->step = %d\n", head->step);
 }
 free(head);
 return 0;
}