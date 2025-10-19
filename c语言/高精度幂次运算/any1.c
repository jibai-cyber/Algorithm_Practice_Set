#include <stdio.h>
int max(int a,int b,int c)
{
    int max;
    max=a>b&&a>c?a:b>c?b:c;
    return max;
}
#define maxn 10000
int main()
{
    int n,m,k,WS=1;
    int a[maxn]={0},c[maxn]={0},b[10005]={0},d[10005]={0};
    a[0]=1;
    scanf("%d%d%d",&m,&n,&k);
    b[m]=1;
    for(int i=0; i<n; i++)
    {  int flag=0,count=0;
        for(int j=0;j<=WS;j++)
        {
            a[j]=a[j]*7+flag;
            flag=0;
            if(a[j] >= 10)
            {   flag=a[j]/10;
               a[j]=a[j]%10;
            }
            if(a[WS]&&a[WS+1]==0) count=1;
            else count =0;
        }
        WS+=count;
    }  

  int WS1=1;
  c[0]=1;
     for(int i=0; i<k; i++)
    {  int flag=0,count=0;
        for(int j=0;j<=WS1;j++)
        {
            c[j]=c[j]*5+flag;
            flag=0;
            if(c[j] >= 10)
            {   flag=c[j]/10;
               c[j]=c[j]%10;
            }
            if(c[WS1]&&c[WS1+1]==0) count=1;
            else count =0;

        }
        WS1+=count;
    }  

    int ld=max(m,WS,WS1)+1;
    for(int i=0;i<=ld;i++)
    {
        d[i]+=a[i]+b[i]+c[i];
        d[i+1]=d[i]/10;
        d[i]%=10;
    }
    while(d[ld]==0&&ld>0)ld--;
    for(int i=ld;i>=0;i--)
        printf("%d",d[i] );
    return 0;
}