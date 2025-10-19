#include<stdio.h>
#include<stdlib.h>
struct num
{
	long long int m;
	struct num *next;
};
int main()
{
	struct num *head,*pnew,*pre,*cur,*p,*cur1,*head1,*q,*k;
	int n;
	scanf("%d",&n);		//输入n个数
	pnew=(struct num *)malloc(sizeof(struct num));
	scanf("%lld",&pnew->m);
	pnew->next=NULL;
	head=cur=pnew;		//创建第一个节点
	for(int i=1;i<n;i++)
	{
		pnew=(struct num *)malloc(sizeof(struct num));
		scanf("%lld",&pnew->m);
		pnew->next=NULL;	//往后每输入一个节点都按照从小到大的顺序插入排放
		if(pnew->m<=head->m)	//比较其与表头的大小
		{
			pnew->next=head;
			head=pnew;
		}
		else
		{
			while(cur!=NULL&&pnew->m>=cur->m)	//移动cur和pre
			{
				pre=cur;
				cur=cur->next;
			}
			pre->next=pnew;
			pnew->next=cur;
		}
		cur=head;		//确保每次cur都要从表头开始循环
	}
	head1=cur1=head;
	for(int i=0;i<n;i++)	//分段，记录最开始大于0的节点
	{
		if(head1->m>0)
			break;
		else head1=head1->next;
	}
	p=head1;
	while(p!=NULL)	//输出
	{
		printf("%lld",p->m);
		if(p->next!=NULL)
			printf("->");
		p=p->next;
	}
	if(head1!=NULL)		//如果有正数
	{
		if(head1!=head)		//没有负数也要判断一下这个条件！
		printf("\n");
		q=head;
		while(q->m!=head1->m)	//输出
		{
			printf("%lld",q->m);
			if((q->next)->m!=head1->m)
				printf("->");
			q=q->next;
		}
	}
	else	//必须要判断，否则segmeation fault？？？
	{
		k=head;
		while(k!=NULL)	//输出
		{
			printf("%lld",k->m);
			if(k->next!=NULL)
				printf("->");
			k=k->next;
		}
	}
	free(head);
	return 0;
}