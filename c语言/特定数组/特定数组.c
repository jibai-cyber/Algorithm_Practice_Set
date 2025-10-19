#include <stdio.h>

int main()
{	long long int a[100001];
	long long int n,k=1,j=0;
	int cnt,t=0;
	scanf("%lld",&n);
	for(long long int i=0;i<n;i++)
		scanf("%lld",&a[i]);
	while(k<n)
		{
			if(a[k]-k==a[j]-j){
			
				cnt++;
				t+=cnt;		}
				k++;
				
		}	
		
	printf("%d",t);
return 0;
	

}