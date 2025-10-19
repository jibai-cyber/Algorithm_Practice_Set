#include <stdio.h>
#include <math.h>
#include <string.h>
struct  point
{
	long long int x;
	long long int y;
	long long int z;
};
int find(int i,int fa[])
{
	if(i == fa[i])
		return i;
	else
	{
		fa[i] = find(fa[i],fa);
		return fa[i];
	}
}
void unionn(int i,int j,int fa[])
{
	int i_fa = find(i,fa);
	int j_fa = find(j,fa);
	fa[i_fa] = j_fa;
	return;
}
int Isconnect(struct point a,struct point b,int r)	//判断是否两圆是否相交
{
	double p;
	p = sqrt((a.x - b.x)*(a.x - b.x)+(a.y - b.y)*(a.y - b.y)+(a.z - b.z)*(a.z - b.z));
	if(p<=2*r)
		return 1;
	else return 0;
}
int main(int argc, char const *argv[])
{
	int T,n,cntb=0,cntc=0,fa[1005],b[1005],c[1005];
	long long int h,r;
	struct point a[1005];
	scanf("%d",&T);
	for(int i=0;i<T;i++)
	{
		int flag = 0;
		scanf("%d %lld %lld",&n,&h,&r);
		for(int i=0;i<n;i++)
		{
			scanf("%lld %lld %lld",&a[i].x,&a[i].y,&a[i].z);
			fa[i] = i;	//fa数组初始化，把所有点的父节点初始化为自身
		}

		for(int i=0;i<n;i++)
		{
			if(a[i].z + r >= h)
				b[cntb++] = i;		//b，c数组分别用来记录上下顶点下标
			if(a[i].z - r <= 0)		//上顶点和下顶点可能是同一个，不能用else if
				c[cntc++] = i;
			// if(i>0)
			// {
			// 	if(Isconnect(a[i],a[i-1],r)==1)
			// 		unionn(i,i-1,fa);	//若相连，则把第i个点并到i-1个点的集合里面
			// }
		}

		for(int i=0;i<n-1;i++)
			for(int j=i+1;j<n;j++)
			{
				if(Isconnect(a[i],a[j],r)==1)
					unionn(j,i,fa);
			}

		for(int i=0;i<cntc;i++)
			for(int j=0;j<cntb;j++)
			{
				if(find(c[i],fa) == find(b[j],fa))	//若存在上下顶点的根节点相同，则有出路
					flag = 1;
			}

			memset(b,0,sizeof(b));	//每轮循环数据都要清零
			memset(c,0,sizeof(c));
			cntb = cntc = 0;

			if(flag == 1)
				printf("Yes\n");
			else printf("No\n");
	}
	return 0;
}