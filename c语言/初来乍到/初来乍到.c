#include <stdio.h>
int main(int argc, char const *argv[])
{
	long long int m,y,a[10005]={0},b[100000]={0},c[100000]={0},d[100000]={0},l=0,w = 0,u=0;//c数组长度有限
	scanf("%lld",&m);
	for(long long int i=0;i<m;i++)
		scanf("%lld",&a[i]);


	for(long long int i=0,j=1;j<m;i++,j++)//虽然是分开了，但还是用b数组记录所有距离，这里是记录相邻两地的距离
	{
		b[i] = a[j] - a[i];
		c[b[i]]++;
	}

	for(long long int j=m-2,k=2;j>0;j--,k++)//引入w,k和u，把数组下标相差为2,3...的距离都算出来
	{
		for(long long int i=0;i<j;i++)	//每次累加j项
		{								//第一次循环后b数组有m-1个元素
			b[m-1+w] = a[u+k] - a[u];	//w用于往后移动，记录数据。a[u+k] - a[u]用于表示从下标为0开始，数组下标相差为2,3...的距离，所以u每次都要更新为0
			c[b[m-1+w]]++;
			u++,w++;					//循环内u和w一起自增
		}
			u = 0;						//w不更新，u更新为0
	}
	// for(long long int j=2;j<=m;j++)
	// {
	// 	for(long long int i=0;i<j;i++)
	// 	{								//第一次循环后b数组有m-1个元素
	// 		b[m-2+k]+= b[k+i-1];
	// 		if(k==cnt){
	// 		cnt--;
	// 		break;}
	// 	}			//每次累加j项
	// 	k--;
	// 	c[b[m-2+k]]++;
	// 	n = m-2+k;
	// 	printf("b[%lld]=%lld\n",n,b[n] );
	// 	k++;
	// }
// printf("b[2]=%lld\n",b[2] );
// printf("c[0]=%lld\n",c[0] );
	for(long long int i=1;i<100000;i++)//桶排序，把数据存到d数组
	{
		if(c[i]>0)
		{
			// printf("i=%lld\n",i );
			while(c[i]!=0)
			{
				d[l++] = i;
				c[i]--;
			}
		}
	}
	scanf("%lld",&y);
	printf("%lld\n",d[y-1] );//说的是第几小，但对于数组下标来说要减去1
	return 0;
}