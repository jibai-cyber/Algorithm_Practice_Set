#include<stdio.h>
int main(int argc, char const *argv[])
{int hour1,min1;
	

	printf("请输入当前时间（小时，分钟）\n");
	scanf("%d %d",&hour1,&min1);

int hour2,min2;
    printf("请输入过去时间（小时，分钟）\n" );
    scanf("%d %d",&hour2,&min2); 
	


int t=(hour1-hour2)*60+min1-min2;
printf("剩余时间是%d小时，%d分钟\n",t/60,t%60);	
	return 0;
}