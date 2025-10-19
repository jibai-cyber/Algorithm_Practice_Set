#include <stdio.h>
int main(){
 int i,j,n,k,ans;
scanf("%d %d",&n,&k);
 int a[100001]={1};
  for(i=1;i<=n;i++){
          j=0;          
          while(j<k&&j<i)     
         {                       
          a[i]+=a[j];
           a[i] = a[i]%100003;
             j++;
  }               printf("j=%d\n a[%d]=%d",j,i,a[i]);                            } 
  ans = a[n]%100003;
  printf("%d\n",ans);
 return 0;
}