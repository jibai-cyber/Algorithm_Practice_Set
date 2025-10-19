#include <stdio.h>
struct distant	//调用结构体，解决没有足够空间存储距离的问题，即相同的距离下，只要把该距离的个数加一即可
{
	long long int dis;
	int num;
};
int main(int argc, char const *argv[])
{
	struct distant a[100000];
	long long int b[100000],m,w=1;
	long long int cnt = 0,low,high,mid,flag,y,rem=1,u=0;
	scanf("%lld",&m);
	for(long long int i=0;i<m;i++)
		scanf("%lld",&b[i]);

	for(long long int j=m-1,k=1;j>0;j--,k++)//引入w,k和u，把数组下标相差为2,3...的距离都算出来
	{
		for(long long int i=0;i<j;i++)	//每次累加j项
		{								//第一次循环后b数组有m-1个元素
			a[0].dis = b[u+k] - b[u];	//w用于往后移动，记录数据。b[u+k] - b[u]用于表示从下标为0开始，数组下标相差为2,3...的距离，所以u每次都要更新为0
			low = 1,high = cnt,flag = 0;
			while(low<=high)
			{
				mid = (low+high)/2;
				if(a[mid].dis == a[0].dis)
				{
					a[mid].num++;
					flag = 1;
					break;
				}
				else if(a[mid].dis > a[0].dis) high = mid - 1;
				else low = mid+1;
			}
			if(flag == 0)
			{
				for(long long int p=cnt; p>=high+1; p--)
					a[p+1] = a[p];
				a[high+1] = a[0];
						cnt++;	//插入了新的元素
				a[high+1].num++;	//易漏！新插入的元素个数也要加一
			}
			u++,w++;					//循环内u和w一起自增
		}
			u = 0;						//w不更新，u更新为0
	}


	scanf("%lld",&y);
	long long int t = 0;
	for(long long int i=1;i<=y;i++)
	{
		while(a[i].num>0)	//从小到大累加，逐渐逼近答案，直到相等
		{
			t++;
			a[i].num--;
			if(t == y)
			{
				rem = i;	//在第t小的时候，处于结构体数组的第i个，用rem记录
				//printf("rem = %lld\n",i );
				goto out;
			}
		}
		
	}

	out: //printf("%lld\n",a[1].dis );
		// printf("%lld\n",a[2].dis );
		// printf("%lld\n",a[3].dis );
		printf("%lld\n",a[rem].dis );
		//printf("%lld\n",a[5].dis );

		return 0;
}