#include<stdio.h>
int main()
{
    char c[6];
    int a[6],i,j,k,l;
    for(i=0;i<6;i++)
    {
        scanf("%c",&c[i]);
        if(c[i]=='\n')
            break;
    }printf("位数：%d\n",i);
     printf("每位数字为：");
      for(k=0;k<i;k++)
    {   if(k<i-1)
        printf("%c, ",c[k]);
     else printf("%c",c[k]);
      }
    printf("\n");
    l=i-1;
    for(j=0;j<i;j++)
    {
        a[j]=c[l--]-'0';
    }
    printf("反序数字为：");
    for(int m=0;m<i;m++){
    printf("%d",a[m]);}
    return 0;
}