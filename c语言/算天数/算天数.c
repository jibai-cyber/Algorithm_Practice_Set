#include<stdio.h>
int main()
{
    double a,b;
    int day,year,cnt;
    scanf("%lf",&a);
    b=a/1440;
    if(b-(int)b!=0)
    	day=(int)b+1;
    else day=(int)b;
    cnt=day/365;
    for(int i=0;i<cnt;i++)
    {
    	year++,day-=365;
    }
    printf("%d年%d天",year,day);
    return 0;
}