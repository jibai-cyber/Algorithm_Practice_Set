#include<stdio.h>
int main()
{
    int a[6],b[6],i=0,j,k,l,n,m,p=10,q=1;
    scanf("%d",&n);
    m=n;
    while(n>0)
    {
        n/=10;
        i++;
    }
    for(int u=0;u<i;u++)
    {
        b[u]=m%p/q;
        p*=10;
        q*=10;
    }
    l=i-1;
    for(j=0;j<i;j++)
    {
        a[j]=b[l--];
    }
printf("位数：%d\n",i);
     printf("每位数字为：");
      for(k=0;k<i;k++)
    {   if(k<i-1)
        printf("%d, ",a[k]);
     else printf("%d",a[k]);
      }
    printf("\n");
    printf("反序数字为：");
    for(int m=0;m<i;m++){
    printf("%d",b[m]);}
    return 0;
}