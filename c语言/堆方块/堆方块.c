#include<stdio.h>
int main()
{
	long long int n,w,p,k=0,v,h=0,b[100005],c[100005],begin,end,mid;
	int flag;
	scanf("%lld %lld",&n,&w);
	for(int i=0;i<n;i++)
	{
		scanf("%lld",&p);
		b[p]++;                //用b数组的下标记录每个数的大小，并用其元素大小记录个数
	}
	for(int i=0;i<100005;i++)
	{
		if(b[i]!=0)
		{
			c[k]=i;        //用数组c的元素表示数字大小，这样可以直接完成方块大小从小到大的排序
			k++;
		}
	}k--;    //最后多做了一次k++，要减少一个
	

	while(n>0)//先把剩余方块中最大的放入，在用二分查找找出最合适的箱子依次填入，直到填满
	{         //用v表示已经填过了的长度，(w-v)即为剩余长度
		v=c[k],begin=0,end=k,mid=(begin+end)/2,flag=1;
		n--,b[c[k]]--;   //每次都要用掉最大的一块
		if((w-c[k])<c[0])
			goto out1;         //如果最小的一块都比剩余长度大，则可以直接去下方h++
		/*for(int i=0;i<100005;i++)
	{
		if(b[i]!=0)
		{
			c[k]=i;		//如果最大的只有一块
			k++;
		}
	}k--,end=k;*/
		
	out:
	 while(begin<=end)
		{
			if((w-v)>c[mid])
				begin=mid+1;
		else if((w-v)<c[mid])
				end=mid-1;
		else if((w-v)==c[mid])
			{							//二分查找
				b[c[mid]]--;
				n--;
				flag=0;
				break;
			}mid=(begin+end)/2;
		}
			


			if(flag)	//如果没找到正好能填满的箱子
			{
				if((w-v)>c[mid])	//如果找到的箱子比剩余长度小，则填入
				{
					b[c[mid]]--;	//这个长度的箱子数量减1，总量也减1
					n--;
				}
				else if((w-v)<c[mid])	//如果找到的箱子偏大，则往前选出一个较小的箱子填入
					for(int g=mid-1;g>0;g--)
						if((w-v)>c[g])
						{
							b[c[g]]--;
							n--;
							c[mid]=c[g];
							break;
						}
			}




		out1:
		 v+=c[mid];
			  if(w>v)
			  {
			  	if(n==0)
			  	{    //如果在这一行用完了方块，则h++，直接输出结果
			  		h++;
			  		goto finish;
			    }
			    if((w-c[k])<c[0])//接上面“如果最小的一块都比剩余长度大，则可以直接去下方h++”
			    {
			    	h++;
			    	for(int i=0;i<n;i++)
					{
						if(b[i]!=0)
						{
							c[k]=i;//这个for用于重新排列数组c，因为可能数组b中有的长度的箱子被用完了
							k++;
						}
					}
			    }
			    else {end=mid-1,begin=0;			  	
			  			goto out;}
			  }
				  else if(w==v)
				  { 
				  	k=0;
				  	for(int i=0;i<n;i++)
					{
						if(b[i]!=0)
						{
							c[k]=i;//这个程序段用于重新排列数组c，因为可能数组b中有的长度的箱子被用完了
							k++;
						}
					}	h++;
				  }
						  else if(w<v)
						  {
						  	n++,b[c[mid]]++,h++;
						  	k=0;
						  	for(int i=0;i<100005;i++)
							{
								if(b[i]!=0)
								{
									c[k]=i;//这个程序段用于重新排列数组c，因为可能数组b中有的长度的箱子被用完了
									k++;
								}
							}
						  }
	}finish:printf("%lld\n",h-1);//去除多出的一行
	return 0;
}